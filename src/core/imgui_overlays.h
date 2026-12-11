// SPDX-FileCopyrightText: 2019-2024 Connor McLaughlin <stenzek@gmail.com>.
// SPDX-FileCopyrightText: 2026 Kyuyrii Byakko
// SPDX-License-Identifier: GPL-3.0-only

#pragma once

#include "util/imgui_manager.h"

#include <string>

namespace ImGuiManager {
void RenderTextOverlays();
void RenderDebugWindows();
} // namespace ImGuiManager

namespace SaveStateSelectorUI {

void Clear();

void SelectNextSlot();
void SelectPreviousSlot();

s32 GetCurrentSlot();
bool IsCurrentSlotGlobal();
void LoadCurrentSlot();
void SaveCurrentSlot();

} // namespace SaveStateSelectorUI
