// Prefer the DWM display compositor GPU (typically the integrated GPU driving the laptop panel)
// for OpenGL UI windows on Windows hybrid graphics laptops. Applications linking CUDA (.nv_fatb)
// or compute SDKs otherwise trigger NVIDIA Optimus to route WGL through a cross-adapter DXGI present,
// causing 1-frame stretched window borders during interactive resize while CUDA still runs on dGPU.
// Placed in its own archive object so an application defining NvOptimusEnablement = 1 overrides it cleanly.

#if defined(_WIN32)
#if defined(__MINGW32__)
#define GUIKIT_WIN32_GPU_EXPORT __declspec(dllexport)
#else
#define GUIKIT_WIN32_GPU_EXPORT
#endif
extern "C" {
GUIKIT_WIN32_GPU_EXPORT unsigned long NvOptimusEnablement = 0u; // keel-lint: ignore
}
#endif
