#pragma once

namespace basalt::cuda_target {

#ifndef BASALT_CUDA_CC
#define BASALT_CUDA_CC 86
#endif

// The compute capabilities the engine is built for (8.6); the only gate for accepting a device.
// sm80-experimental: an sm_80 build (cmake/target_arch.cmake) runs on 8.0 cards, and on 8.6 cards, whose SASS
// compatibility lets the same build be checked on an Ampere workstation card.
constexpr bool supports(int device_major, int device_minor) {
#if BASALT_CUDA_CC == 80
    return device_major == 8 && (device_minor == 0 || device_minor == 6);
#else
    return device_major == 8 && device_minor == 6;
#endif
}

}  // namespace basalt::cuda_target
