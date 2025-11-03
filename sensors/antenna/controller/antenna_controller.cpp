
#include "antenna_controller.h"
#include <algorithm>
static double clamp(double v,double a,double b){ return std::max(a, std::min(v,b)); }
AntennaController::AntennaController(const PIDConfig& az_cfg,const PIDConfig& el_cfg):az_pid_(az_cfg),el_pid_(el_cfg){}
bool AntennaController::begin(){ servo_.begin(); servo_.home(); return true; }
void AntennaController::setLimits(const AntennaLimits& lim){ limits_=lim; }
AntennaState AntennaController::update(double az_t,double el_t,double dt){
  auto fb = servo_.read();
  state_.az_deg = fb.azimuth_deg;
  state_.el_deg = fb.elevation_deg;
  az_t = clamp(az_t, limits_.az_min_deg, limits_.az_max_deg);
  el_t = clamp(el_t, limits_.el_min_deg, limits_.el_max_deg);
  const double u_az = az_pid_.step(az_t, state_.az_deg, dt);
  const double u_el = el_pid_.step(el_t, state_.el_deg, dt);
  ServoCommand cmd{az_t, el_t, std::max(std::abs(u_az), std::abs(u_el))};
  servo_.write(cmd);
  return state_;
}
