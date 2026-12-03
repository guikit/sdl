// Prefer the DWM display compositor GPU on AMD PowerXpress / SmartShift hybrid laptops.
// Placed in its own archive object so an application defining AmdPowerXpressRequestHighPerformance = 1
// overrides it without symbol conflicts.

#if defined(_WIN32)
#if defined(__MINGW32__)
#define GUIKIT_WIN32_GPU_EXPORT __declspec(dllexport)
#else
#define GUIKIT_WIN32_GPU_EXPORT
#endif
extern "C" {
GUIKIT_WIN32_GPU_EXPORT int AmdPowerXpressRequestHighPerformance = 0; // keel-lint: ignore
}
#endif
