#include "filearea.h"
#include "ui_filearea.h"

FileArea::FileArea(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FileArea)
{
    ui->setupUi(this);
}

FileArea::~FileArea()
{
    delete ui;
}
