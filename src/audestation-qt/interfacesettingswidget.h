// SPDX-FileCopyrightText: 2019-2024 Connor McLaughlin <stenzek@gmail.com>.
// SPDX-FileCopyrightText: 2026 Kyuyrii Byakko
// SPDX-License-Identifier: GPL-3.0-only

#pragma once

#include <QtWidgets/QWidget>

#include "ui_interfacesettingswidget.h"

class SettingsWindow;

class InterfaceSettingsWidget : public QWidget
{
  Q_OBJECT

public:
  explicit InterfaceSettingsWidget(SettingsWindow* dialog, QWidget* parent);
  ~InterfaceSettingsWidget();

private Q_SLOTS:
  void onRenderToSeparateWindowChanged();

private:
  Ui::InterfaceSettingsWidget m_ui;

  SettingsWindow* m_dialog;
};
