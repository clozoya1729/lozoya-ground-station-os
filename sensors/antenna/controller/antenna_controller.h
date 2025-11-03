
#ifndef ANTENNA_CONTROLLER_H
#define ANTENNA_CONTROLLER_H
#include "pid_controller.h"
#include "servo_driver.h"
struct AntennaLimits { double az_min_deg{-180}; double az_max_deg{180}; double el_min_deg{0}; double el_max_deg{90}; };
struct AntennaState { double az_deg{0}; double el_deg{0}; };
class AntennaController {
public:
  AntennaController(const PIDConfig& az_cfg=PIDConfig(), const PIDConfig& el_cfg=PIDConfig());
  bool begin();
  void setLimits(const AntennaLimits& lim);
  AntennaState update(double az_target_deg, double el_target_deg, double dt_s);
private:
  PID az_pid_, el_pid_;
  ServoDriver servo_;
  AntennaLimits limits_;
  AntennaState state_;
};
#endif
