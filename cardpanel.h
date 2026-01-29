#ifndef CARDPANEL_H
#define CARDPANEL_H

#include <QWidget>
#include "card.h"
#include "player.h"

class CardPanel : public QWidget
{
    Q_OBJECT
public:
    explicit CardPanel(QWidget *parent = nullptr);
    //获取图片函数
    void setImage(QPixmap &front, QPixmap &back); //只是把图片传递进来，不是绘制图片
    QPixmap getImage();

    //设置扑克牌显示哪一面
    void setFrontSide(bool flag);
    bool isFrontSide();

    //记录窗口是否被选中
    void setSelected(bool flag);
    bool isSelect();

    //扑克牌的花色以及点数
    void setCard(Card &card);
    Card getCard();

    //扑克牌的所有者
    void setOwner(Player* player);
    Player *getOwner();
protected:
    //图片绘制函数在这里
    void paintEvent(QPaintEvent *event);
    //鼠标点击事件
    void mousePressEvent(QMouseEvent *event);
signals:

private:
    QPixmap m_front;
    QPixmap m_back;
    bool m_isfront;
    bool m_isSelect;
    Card m_card;
    Player *m_owner;
};

#endif // CARDPANEL_H
