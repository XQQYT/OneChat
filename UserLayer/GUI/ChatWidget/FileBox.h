#ifndef FILEBOX_H
#define FILEBOX_H
#include "UserLayer/GUI/ChatWidget/box.h"
#include <QObject>
#include <QMenu>
#include <QMouseEvent>
#include <QDateTime>
class FileBox:public Box{
public:
    explicit FileBox(QWidget *parent): Box(parent){}

public:


protected:
    QString filename;
    QString filepath;
};

#endif // FILEBOX_H
