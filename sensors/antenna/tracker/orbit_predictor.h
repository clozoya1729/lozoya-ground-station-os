
#ifndef ORBIT_PREDICTOR_H
#define ORBIT_PREDICTOR_H
#include <vector>
#include <chrono>
#include "tle.h"
struct ECI { double x_m; double y_m; double z_m; };
class OrbitPredictor {
public:
  bool loadTLE(const TLE& tle);
  ECI propagate(std::chrono::system_clock::time_point t) const; // TODO: SGP4 placeholder
private:
  TLE tle_;
  bool loaded_{false};
};
#endif
