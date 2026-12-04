// SPDX-FileCopyrightText: 2019-2024 Connor McLaughlin <stenzek@gmail.com>.
// SPDX-FileCopyrightText: 2026 Kyuyrii Byakko
// SPDX-License-Identifier: GPL-3.0-only

#include "window_info.h"

#include <optional>

class Error;

namespace PlatformMisc {
bool InitializeSocketSupport(Error* error);
void SuspendScreensaver();
void ResumeScreensaver();

/// Returns the size of pages for the current host.
size_t GetRuntimePageSize();

/// Abstracts platform-specific code for asynchronously playing a sound.
bool PlaySoundAsync(const char* path);
} // namespace PlatformMisc

namespace Host {
std::optional<WindowInfo> GetTopLevelWindowInfo();
} // namespace Host
