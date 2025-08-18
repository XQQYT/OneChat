#ifndef FILEAREA_H
#define FILEAREA_H

#include <QWidget>

namespace Ui {
class FileArea;
}

class FileArea : public QWidget
{
    Q_OBJECT

public:
    explicit FileArea(QWidget *parent = nullptr);
    ~FileArea();

private:
    Ui::FileArea *ui;
};

#endif // FILEAREA_H
