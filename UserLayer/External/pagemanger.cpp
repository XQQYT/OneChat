#include "pagemanger.h"
#include <QDebug>
#include <QFrame>
static QWidget *displaying_widget=nullptr;    //当前显示的主窗口
static QWidget *displaying_page=nullptr;
ChatWidget* PageManger::chatwidget=nullptr;
QStringList PageManger::friendoclist=QStringList();
bool PageManger::loginfirst=true;
/*切换到指定窗口
 * 参数1：要跳转到窗口的类型，枚举类型
 * 返回值：无
 */
void PageManger::switchToWidget(widgetType type)
{
    //销毁当前的窗口
    if(displaying_widget!=nullptr){
        displaying_widget->close();
    }
    //实例化目标窗口并显示
    switch(type){
    case LOGINWIDGET:
        displaying_widget=new LoginWidget();
        break;
    case MAINWIDGET:
        displaying_widget=new MainWidget();
        break;
    case SIGNINWIDGET:
        displaying_widget=new SignUpWidget();
        break;
    default:
        return;
    }
    displaying_widget->setAttribute(Qt::WA_DeleteOnClose);
    displaying_widget->show();
}


void PageManger::switchToPage(QWidget *w,pageType type){
    if(displaying_page){
        displaying_page->close();
    }
    switch(type){
    case CHATPAGE:
        if(chatwidget==nullptr)
        {
            chatwidget=new ChatWidget(w);
        }
        if(!friendoclist.isEmpty())
        {
            chatwidget->removeFriend(friendoclist);
            friendoclist.clear();
        }
        displaying_page=chatwidget;
        break;
    case CONTACTPAGE:
        displaying_page=new ContactWidget(w);
        displaying_page->setAttribute(Qt::WA_DeleteOnClose);
        break;
    case FAVORITESPAGE:
        displaying_page=new MyFavorites(w);
        displaying_page->setAttribute(Qt::WA_DeleteOnClose);
        break;
    case SETTINGPAGE:
        displaying_page=new SettingsWidget(w);
        displaying_page->setAttribute(Qt::WA_DeleteOnClose);
        break;
    }
    displaying_page->show();
}

void PageManger::switchToChat(QString oc)
{
    displaying_page->close();
    displaying_page=chatwidget;
    chatwidget->setCurrentMeeting(oc);
    displaying_page->show();
    MainWidget* tmp=static_cast<MainWidget*>(displaying_widget);
    tmp->setCurrentBtnOfPage(1);
}

void PageManger::logout()
{
    delete  chatwidget;
    chatwidget=nullptr;
    displaying_page->close();
    displaying_page=nullptr;
    loginfirst=false;
    switchToWidget(LOGINWIDGET);
}

void PageManger::appendDelFriendoc(const QString &oc)
{
    friendoclist.append(oc);
}

ChatWidget *PageManger::getChatWidget()
{
    return chatwidget;
}

bool PageManger::isloginfirst()
{
    return loginfirst;
}

bool PageManger::currentIsChat()
{
    return displaying_page==chatwidget;
}

