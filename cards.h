#ifndef CARDS_H
#define CARDS_H

#include "card.h"
#include <QSet>

class Cards
{
public:
    enum SortType{Asc, Desc, NoSort};
    Cards();
    Cards(const Card& card);
    //添加扑克牌
    void add(const Card& card);   //添加一张
    void add(const Cards& cards); //传递一组牌进来


    //一次添加多个对象（操作符重载）
    Cards& operator << (const Card& card);
    Cards& operator << (const Cards& cards);

    //删除扑克牌
    void remove(Card& card); //删除一张
    void remove(Cards& cards); //删除一组


    //扑克牌的数量
    int cardCount();
    //是否为空
    bool isEmpty();
    //清空扑克牌
    void clear();

    //最大点数
    Card::CardPoint maxPoint();
    //最小点数
    Card::CardPoint minPoint();
    //指定点数的卡牌数量
    int pointCount(Card::CardPoint point);
    //判断某张牌是否在集合中
    bool cotains(const Card& card);
    bool cotains(const Cards& cards); //判断一组牌是否在集合里面

    //随机取出一张扑克牌
    Card takeRandCard();

    //QVactor<Card>
    //QSet -> QVector
    CardList toCardList(SortType type = Desc);

private:
    QSet<Card> m_cards;
};

#endif // CARDS_H
