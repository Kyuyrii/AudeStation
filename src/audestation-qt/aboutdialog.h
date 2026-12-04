// SPDX-FileCopyrightText: 2019-2023 Connor McLaughlin <stenzek@gmail.com>
// SPDX-FileCopyrightText: 2026 Kyuyrii Byakko
// SPDX-License-Identifier: GPL-3.0-only

#pragma once

#include <QtWidgets/QWidget>

namespace AboutDialog {
void show(QWidget* parent = nullptr);
void showThirdPartyNotices(QWidget* parent = nullptr);
} // namespace AboutDialog
