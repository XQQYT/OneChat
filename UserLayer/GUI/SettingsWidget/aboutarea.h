#ifndef ABOUTAREA_H
#define ABOUTAREA_H

#include <QWidget>

namespace Ui {
class AboutArea;
}

class AboutArea : public QWidget
{
    Q_OBJECT

public:
    explicit AboutArea(QWidget *parent = nullptr);
    ~AboutArea();

private:
    Ui::AboutArea *ui;
};

#endif // ABOUTAREA_H
