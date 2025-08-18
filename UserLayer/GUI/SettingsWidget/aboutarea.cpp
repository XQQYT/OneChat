#include "aboutarea.h"
#include "ui_aboutarea.h"

AboutArea::AboutArea(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::AboutArea)
{
    ui->setupUi(this);
}

AboutArea::~AboutArea()
{
    delete ui;
}
