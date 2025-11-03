
#include "pid_controller.h"
double PID::step(double sp,double x,double dt){
  const double err = sp - x;
  if(first_){ prev_err_ = err; first_ = false; }
  integ_ += err * dt;
  if(integ_ > cfg_.i_limit) integ_ = cfg_.i_limit;
  if(integ_ < -cfg_.i_limit) integ_ = -cfg_.i_limit;
  const double deriv = (err - prev_err_) / (dt>0?dt:1e-3);
  double u = cfg_.kp*err + cfg_.ki*integ_ + cfg_.kd*deriv;
  if(u > cfg_.out_limit) u = cfg_.out_limit;
  if(u < -cfg_.out_limit) u = -cfg_.out_limit;
  prev_err_ = err;
  return u;
}
void PID::reset(){ integ_=0.0; prev_err_=0.0; first_=true; }
