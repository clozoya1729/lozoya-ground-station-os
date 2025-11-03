
#include "pointing_model.h"
#include <cmath>
ECEF PointingModel::eciToEcef(double x,double y,double z,std::chrono::system_clock::time_point) const {
  // TODO: add GMST/rotation; identity stub for now
  return ECEF{x,y,z};
}
AzEl PointingModel::ecefToAzEl(const ECEF& e) const {
  // TODO: spherical conversion; simple placeholder
  double r = std::sqrt(e.x_m*e.x_m + e.y_m*e.y_m + e.z_m*e.z_m);
  double el = std::asin(e.z_m / (r>1e-6?r:1e-6)) * 180.0/M_PI;
  double az = std::atan2(e.y_m, e.x_m) * 180.0/M_PI;
  return AzEl{az, el};
}
