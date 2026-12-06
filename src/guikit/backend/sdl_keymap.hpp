#pragma once

#include "guikit/input/keymap.hpp"
#include "keel/core.h"

namespace guikit::sdl_detail {

/// Resolves an SDL3 physical `SDL_Scancode` + logical `SDL_Keycode` pair into a layout-independent `guikit::Key`.
[[nodiscard]] Key MapSdlScancodeAndKey(keel::u32 sdlScancode, keel::u32 sdlKeycode) noexcept;

} // namespace guikit::sdl_detail
