
#ifndef ANTENNA_PID_CONTROLLER_H
#define ANTENNA_PID_CONTROLLER_H
struct PIDConfig { double kp{2.0}; double ki{0.0}; double kd{0.2}; double i_limit{5.0}; double out_limit{15.0}; };
class PID {
public:
  explicit PID(const PIDConfig& cfg=PIDConfig()):cfg_(cfg){};
  double step(double setpoint, double measurement, double dt);
  void reset();
private:
  PIDConfig cfg_;
  double integ_{0.0};
  double prev_err_{0.0};
  bool first_{true};
};
#endif
