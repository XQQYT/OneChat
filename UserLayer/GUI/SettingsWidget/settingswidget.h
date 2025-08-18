#ifndef SETTINGSWIDGET_H
#define SETTINGSWIDGET_H

#include <QWidget>
#include <QPushButton>
#include "UserLayer/GUI/SettingsWidget/settingspagemanger.h"
namespace Ui {
class SettingsWidget;
}

class SettingsWidget : public QWidget
{
    Q_OBJECT

public:
    explicit SettingsWidget(QWidget *parent = nullptr);
    ~SettingsWidget();

private slots:
    void on_listWidget_currentRowChanged(int currentRow);
protected:
    void closeEvent(QCloseEvent *event) override;
private:
    Ui::SettingsWidget *ui;

};

#endif // SETTINGSWIDGET_H
