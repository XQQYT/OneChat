#ifndef ENUMLIB_H
#define ENUMLIB_H

#include <QObject>

class EnumLib : public QObject
{
public:



    enum class ApplyStatus:uint8_t{
        UNDERREVIEW=0,
        APPROVED=1,
        TARGETAPPROVED=2,
        TARGETUNDERREVIEW=3
    };
    Q_ENUM(ApplyStatus);



    enum MessageType{
        SENDMESSAGE,
        RECVMESSAGE
    };
    Q_ENUM(MessageType);

};

#endif // ENUMLIB_H
