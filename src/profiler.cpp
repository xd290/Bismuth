#include "profiler.hpp"

namespace profiler {
    void addTimer(GPUTimer*) {}
    void removeTimer(GPUTimer*) {}
    bool isTakingGPUTime() { return false; }
}
