
#include "orbit_predictor.h"
bool OrbitPredictor::loadTLE(const TLE& tle){ tle_ = tle; loaded_ = true; return true; }
ECI OrbitPredictor::propagate(std::chrono::system_clock::time_point) const {
  // TODO: Replace with SGP4/SDP4. Stub returns origin.
  return ECI{0.0,0.0,0.0};
}
