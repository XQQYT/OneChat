#ifndef CURRENCYAREA_H
#define CURRENCYAREA_H

#include <QWidget>
#include "AbstractLayer/Network/threadmanger.h"
namespace Ui {
class CurrencyArea;
}

class CurrencyArea : public QWidget
{
    Q_OBJECT

public:
    explicit CurrencyArea(QWidget *parent = nullptr);
    ~CurrencyArea();
signals:
    void s_enterChange(bool);
private slots:
    void on_checkBox_stateChanged(int arg1);

private:
    Ui::CurrencyArea *ui;
};

#endif // CURRENCYAREA_H
