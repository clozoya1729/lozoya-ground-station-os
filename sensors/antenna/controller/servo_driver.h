
#ifndef ANTENNA_SERVO_DRIVER_H
#define ANTENNA_SERVO_DRIVER_H
#include <cstdint>
struct ServoCommand { double azimuth_deg; double elevation_deg; double speed_deg_s; };
struct ServoFeedback { double azimuth_deg; double elevation_deg; bool limit_az; bool limit_el; bool fault; };
class ServoDriver {
public:
  bool begin();                                  // Initialize hardware (GPIO/CAN/UART etc.)
  bool home();                                   // Find reference using limit switches/encoders
  bool write(const ServoCommand& cmd);           // Send target setpoints
  ServoFeedback read();                          // Read current position and status
};
#endif
