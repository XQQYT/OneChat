#include "contactbox.h"
#include "ui_contactbox.h"

ContactBox::ContactBox(QWidget *parent) :
    Box(parent),
    ui(new Ui::ContactBox)
{
    ui->setupUi(this);
}

ContactBox::~ContactBox()
{
    delete ui;
}

void ContactBox::setAvatar(const QPixmap avatar)
{
    ui->label->setPixmap(avatar);
}

void ContactBox::setText(const QString text)
{
    this->setName(text);
    ui->label_2->setText(text);
}
void ContactBox::setImg(const QPixmap img){}
QSize ContactBox::getSize()
{
    return this->sizeHint();
}

QPixmap ContactBox::getAvatar()
{
    return ui->label->grab();
}

void ContactBox::setName(QString name)
{
    this->Name=name;
}

void ContactBox::setOC(QString oc)
{
    this->OC=oc;
}


QString ContactBox::getName()
{
    return this->Name;
}

QString ContactBox::getOC()
{
    return this->OC;
}
