#ifndef MESSAGEAREA_H
#define MESSAGEAREA_H

#include <QWidget>
#include "AbstractLayer/Network/threadmanger.h"
namespace Ui {
class MessageArea;
}

class MessageArea : public QWidget
{
    Q_OBJECT

public:
    explicit MessageArea(QWidget *parent = nullptr);
    ~MessageArea();

private slots:
    void on_pushButton_clicked(bool checked);

    void on_pushButton_2_clicked(bool checked);

    void on_pushButton_3_clicked(bool checked);

    void on_comboBox_currentIndexChanged(int index);

private:
    Ui::MessageArea *ui;
    //记录是否为第一次加载ring
    bool ringIsFist;
};

#endif // MESSAGEAREA_H
