// SPDX-FileCopyrightText: 2019-2024 Connor McLaughlin <stenzek@gmail.com>
// SPDX-FileCopyrightText: 2026 Kyuyrii Byakko
// SPDX-License-Identifier: GPL-3.0-only

#include "aboutdialog.h"
#include "qthost.h"

#include "common/file_system.h"
#include "common/path.h"

#include "scmversion/scmversion.h"

#include <QtCore/QString>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QMessageBox>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>

void AboutDialog::show(QWidget* parent)
{
  const QString title = QObject::tr("About AudeStation");
  const QString text = QStringLiteral(R"(
<h3>AudeStation %1 (%2)</h3>
<p>%3</p>
<p><b>%4:</b><br>
Connor McLaughlin &lt;stenzek@gmail.com&gt;<br>
Kyuyrii Byakko<br>
<p>%5 <a href="https://www.svgrepo.com">SVG Repo</a></p>
<p><a href="https://github.com/Kyuyrii/AudeStation/blob/main/LICENSE">%6</a> | 
<a href="https://github.com/Kyuyrii/AudeStation">GitHub</a></p>
)")
                         .arg(QLatin1StringView(g_scm_tag_str))
                         .arg(QLatin1StringView(g_scm_branch_str))
                         .arg(QObject::tr("AudeStation is a free and open-source simulator/emulator of the Sony "
                                          "PlayStation<span style=\"vertical-align:super;\">TM</span> console, focusing on "
                                          "playability, speed, and long-term maintainability."))
                         .arg(QObject::tr("Authors"))
                         .arg(QObject::tr("Icon by"))
                         .arg(QObject::tr("License"));

  QMessageBox::about(parent, title, text);
}

void AboutDialog::showThirdPartyNotices(QWidget* parent)
{
  QDialog dialog(parent);
  dialog.setMinimumSize(700, 400);
  dialog.setWindowTitle(QObject::tr("AudeStation Third-Party Notices"));
  dialog.setWindowIcon(QtHost::GetAppIcon());

  QVBoxLayout* layout = new QVBoxLayout(&dialog);

  QTextBrowser* tb = new QTextBrowser(&dialog);
  tb->setAcceptRichText(true);
  tb->setReadOnly(true);
  tb->setOpenExternalLinks(true);
  if (std::optional<std::string> notice =
        FileSystem::ReadFileToString(Path::Combine(EmuFolders::Resources, "thirdparty.html").c_str());
      notice.has_value())
  {
    tb->setText(QString::fromStdString(notice.value()));
  }
  else
  {
    tb->setText(
      QObject::tr("Missing thirdparty.html file. You should request it from where-ever you obtained AudeStation."));
  }
  layout->addWidget(tb, 1);

  QDialogButtonBox* bb = new QDialogButtonBox(QDialogButtonBox::Close, &dialog);
  QObject::connect(bb->button(QDialogButtonBox::Close), &QPushButton::clicked, &dialog, &QDialog::done);
  layout->addWidget(bb, 0);

  dialog.exec();
}
