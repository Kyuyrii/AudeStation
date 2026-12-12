// SPDX-FileCopyrightText: 2019-2024 Connor McLaughlin <stenzek@gmail.com>.
// SPDX-FileCopyrightText: 2026 Kyuyrii Byakko
// SPDX-License-Identifier: GPL-3.0-only

#include <QtWidgets/QMessageBox>
#include <algorithm>

#include "foldersettingswidget.h"
#include "settingswindow.h"
#include "settingwidgetbinder.h"

FolderSettingsWidget::FolderSettingsWidget(SettingsWindow* dialog, QWidget* parent) : QWidget(parent)
{
  SettingsInterface* sif = dialog->getSettingsInterface();

  m_ui.setupUi(this);

  SettingWidgetBinder::BindWidgetToFolderSetting(
    sif, m_ui.cache, m_ui.cacheBrowse, tr("Select Cache Directory"), m_ui.cacheOpen, m_ui.cacheReset, "Folders",
    "Cache", EmuFolders::DefaultCache.empty() ? Path::Combine(EmuFolders::DataRoot, "cache") : EmuFolders::DefaultCache);
  SettingWidgetBinder::BindWidgetToFolderSetting(
    sif, m_ui.saveStates, m_ui.saveStatesBrowse, tr("Select Save States Directory"), m_ui.saveStatesOpen,
    m_ui.saveStatesReset, "Folders", "SaveStates", Path::Combine(EmuFolders::DataRoot, "savestates"));
  SettingWidgetBinder::BindWidgetToFolderSetting(
    sif, m_ui.screenshots, m_ui.screenshotsBrowse, tr("Select Screenshots Directory"), m_ui.screenshotsOpen,
    m_ui.screenshotsReset, "Folders", "Screenshots", Path::Combine(EmuFolders::DataRoot, "screenshots"));
  SettingWidgetBinder::BindWidgetToFolderSetting(sif, m_ui.videos, m_ui.videosBrowse, tr("Select Videos Directory"),
                                                 m_ui.videosOpen, m_ui.videosReset, "Folders", "Videos",
                                                 Path::Combine(EmuFolders::DataRoot, "videos"));
}

FolderSettingsWidget::~FolderSettingsWidget() = default;
