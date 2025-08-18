#include "lastestbuf.h"

LastestBuf* LastestBuf::lastestbuf=nullptr;

LastestBuf::LastestBuf()
{

}

LastestBuf* LastestBuf::getInstance()
{
    if(lastestbuf==nullptr)
    {
        lastestbuf=new LastestBuf;
    }
    return lastestbuf;
}

void LastestBuf::recvLastest(QList<QPair<QString,QString>>)
{

}
