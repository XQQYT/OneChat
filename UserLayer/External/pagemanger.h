#ifndef PAGEMANGER_H
#define PAGEMANGER_H

/*该类为管理窗口类，静态，单例*/

#include <QObject>
#include "UserLayer/GUI/Login/loginwidget.h"
#include "UserLayer/GUI/MainWidget/mainwidget.h"
#include "UserLayer/GUI/ChatWidget/chatwidget.h"
#include "UserLayer/GUI/ContactWidget/contactwidget.h"
#include "UserLayer/GUI/MyFavoritesWidget/myfavorites.h"
#include "UserLayer/GUI/SettingsWidget/settingswidget.h"
#include "AbstractLayer/Network/threadmanger.h"
#include "UserLayer/GUI/SignupWidget/signupwidget.h"
class LoginWidget;//声明类，头文件包含前后问题
class MainWidget;
class ChatWidget;
class PageManger : public QObject
{
    Q_OBJECT
public:
    enum widgetType{
        LOGINWIDGET,
        SIGNINWIDGET,
        MAINWIDGET
    };//窗口类型枚举，用于切换对应窗口
    Q_ENUM(widgetType);
    enum pageType{
        CHATPAGE,
        CONTACTPAGE,
        FAVORITESPAGE,
        SETTINGPAGE
    };
    Q_ENUM(pageType);
public:
    PageManger()=delete;
    static void switchToWidget(widgetType type);//切换窗口，传入窗口类型
    static void switchToPage(QWidget *w,pageType type);
    static void switchToChat(QString oc);
    static void logout();
    static void appendDelFriendoc(const QString& oc);
    //获得chatwidget对象
    static ChatWidget* getChatWidget();
    static bool isloginfirst();
    //判断当前page是否为chatwidget
    static bool currentIsChat();
    static ChatWidget* chatwidget;
    static QStringList friendoclist;
    static bool loginfirst;
};

#endif // PAGEMANGER_H
