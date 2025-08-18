#ifndef CONTACTBOX_H
#define CONTACTBOX_H

//该类为好友窗口中好友列表中的一项，包装了头像，名字，OC号


#include <QWidget>
#include "UserLayer/GUI/ChatWidget/box.h"
namespace Ui {
class ContactBox;
}

class ContactBox : public Box
{
    Q_OBJECT

public:
    explicit ContactBox(QWidget *parent = nullptr);
    void setAvatar(const QPixmap avatar) override;
    void setText(const QString text) override;
    void setImg(const QPixmap img)override;
    QSize getSize() override;
    QPixmap getAvatar();
    void setName(QString name);
    void setOC(QString oc);
    QString getName();
    QString getOC();
    ~ContactBox();

private:
    Ui::ContactBox *ui;
    QString OC;
    QString Name;
};

#endif // CONTACTBOX_H
