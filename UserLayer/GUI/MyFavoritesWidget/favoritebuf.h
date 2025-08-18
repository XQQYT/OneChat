#ifndef FAVORITEBUF_H
#define FAVORITEBUF_H

#include <QObject>
#include <QList>
#include <QPair>
class FavoriteBuf : public QObject
{
    Q_OBJECT
public:

signals:

private:
    FavoriteBuf();
    FavoriteBuf& operator=(const FavoriteBuf&)=delete;
    FavoriteBuf(const FavoriteBuf&)=delete;
    static FavoriteBuf* favoritebuf;
    QList<QPair<QPair<QString,QString>,QString>> favoritelist;
};

#endif // FAVORITEBUF_H
