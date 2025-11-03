
#ifndef PASS_SCHEDULER_H
#define PASS_SCHEDULER_H
#include <vector>
#include <chrono>
#include "orbit_predictor.h"
#include "pointing_model.h"
struct PassWindow { std::chrono::system_clock::time_point start; std::chrono::system_clock::time_point end; double max_el_deg; };
class PassScheduler {
public:
  PassScheduler(OrbitPredictor* pred, PointingModel* model):pred_(pred),model_(model){};
  std::vector<PassWindow> computeNext(const std::chrono::system_clock::time_point& from, int count);
private:
  OrbitPredictor* pred_;
  PointingModel* model_;
};
#endif
