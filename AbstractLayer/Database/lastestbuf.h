#ifndef LASTESTBUF_H
#define LASTESTBUF_H

#include <QObject>
#include <QList>
#include <QPair>
#include <QString>
class LastestBuf : public QObject
{
    Q_OBJECT
public:
    LastestBuf* getInstance();
signals:
    void s_loadLastestDone();
public slots:
    void recvLastest(QList<QPair<QString,QString>>);
private:
    LastestBuf();
    static LastestBuf* lastestbuf;
    QList<QPair<QString,QString>> lastestcontentlist;
};

#endif // LASTESTBUF_H
