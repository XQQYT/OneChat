#ifndef SENDBOX_H
#define SENDBOX_H

#include <QWidget>
#include <QImage>
#include <QPixmap>
#include <QString>
#include <QColor>
#include <QPalette>
#include <QPainterPath>
#include <QRegion>
#include <QPaintEngine>
#include "UserLayer/GUI/ChatWidget/box.h"

namespace Ui {
class SendBox;
}

class SendBox: public Box
{
    Q_OBJECT
public:
    explicit SendBox(QWidget *parent = nullptr);
    //SendBox();
    ~SendBox();

public slots:
    void setAvatar(const QPixmap avatar) override;
    void setText(const QString text) override;
    QSize getSize() override;
private:
    Ui::SendBox *ui;
};

#endif // SENDBOX_H
