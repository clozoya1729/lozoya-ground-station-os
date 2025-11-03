
#ifndef POINTING_MODEL_H
#define POINTING_MODEL_H
#include <chrono>
struct LLA { double lat_deg; double lon_deg; double alt_m; };
struct AzEl { double az_deg; double el_deg; };
struct ECEF { double x_m; double y_m; double z_m; };
class PointingModel {
public:
  PointingModel(LLA gs):gs_(gs){};
  ECEF eciToEcef(double x_m,double y_m,double z_m,std::chrono::system_clock::time_point t) const;
  AzEl ecefToAzEl(const ECEF& e) const;
private:
  LLA gs_;
};
#endif
