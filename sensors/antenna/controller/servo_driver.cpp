
#include "servo_driver.h"
bool ServoDriver::begin(){ /* TODO: hw init */ return true; }
bool ServoDriver::home(){ /* TODO: home sequence */ return true; }
bool ServoDriver::write(const ServoCommand& cmd){ (void)cmd; /* TODO: send */ return true; }
ServoFeedback ServoDriver::read(){ return ServoFeedback{0.0,0.0,false,false,false}; }
