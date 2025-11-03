
#include "scheduler.h"
std::vector<PassWindow> PassScheduler::computeNext(const std::chrono::system_clock::time_point& from,int count){
  (void)from; (void)count;
  // TODO: detect AOS/LOS using horizon check; placeholder returns empty
  return {};
}
