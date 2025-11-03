
/*
 Demo wiring of tracker -> pointing -> controller.
 Build system not provided; this is a usage sketch.
*/
#include "tracker/orbit_predictor.h"
#include "tracker/pointing_model.h"
#include "controller/antenna_controller.h"
#include <chrono>

int main(){
  TLE tle{ "1 25544U 98067A   00000.00000000  .00000000  00000-0  00000-0 0  0000",
           "2 25544  51.6416 256.8663 0006703 130.5360  29.3953 15.54321000    02" };
  OrbitPredictor pred; pred.loadTLE(tle);
  PointingModel model({31.77, -106.50, 1200}); // Example: El Paso, TX
  AntennaController ctrl; ctrl.begin();
  auto now = std::chrono::system_clock::now();
  auto eci = pred.propagate(now);
  auto ecef = model.eciToEcef(eci.x_m, eci.y_m, eci.z_m, now);
  auto azel = model.ecefToAzEl(ecef);
  ctrl.update(azel.az_deg, azel.el_deg, 0.1);
  return 0;
}
