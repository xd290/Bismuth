#include "profiler.hpp"

namespace profiler {
    bool isTakingGPUTime = false;

    void functionPush(const char*) {}
    void functionPop() {}
    void addTimer(GPUTimer*) {}
    void removeTimer(GPUTimer*) {}
}
