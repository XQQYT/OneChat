#ifndef ACCOUNTAREA_H
#define ACCOUNTAREA_H

#include <QWidget>
#include <QFileDialog>
#include "AbstractLayer/Database/friendlistlib.h"
#include "AbstractLayer/AvatarLib/avatarlib.h"
#include "AbstractLayer/Network/threadmanger.h"
#include "UserLayer/External/pagemanger.h"
namespace Ui {
class AccountArea;
}

class AccountArea : public QWidget
{
    Q_OBJECT

public:
    explicit AccountArea(QWidget *parent = nullptr);
    QSize getSize();
    ~AccountArea();

private slots:
    void on_lineEdit_useroc_textChanged(const QString &arg1);

    void on_lineEdit_username_textChanged(const QString &arg1);

    void on_pushButton_changeavatar_clicked();

    void on_pushButton_save_clicked();

    void on_pushButton_exituser_clicked();

private:
    Ui::AccountArea *ui;
    QString useroc;
    QString username;
};

#endif // ACCOUNTAREA_H
