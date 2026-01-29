#ifndef PLAYER_H
#define PLAYER_H

#include <QObject>
#include "card.h"
#include "cards.h"

class Player : public QObject
{
    Q_OBJECT
public:
    enum Role {Lord, Farmer};  //角色
    enum Sex {Man, Woman};      //性别
    enum Direction {Left, Right};//头像显示方位
    enum Type{Robot, User, UnKnow};//玩家类型

    explicit Player(QObject *parent = nullptr);
    explicit Player(QString name, QObject *parent = nullptr);

    //名字
    void setName(QString name);
    QString getName();

    //角色
    void setRole(Role role);
    Role getRole();

    //性别
    void setSex(Sex sex);
    Sex getSex();

    //方向
    void setDirection(Direction direction);
    Direction getDirection();

    //玩家类型
    void setType(Type type);
    Type getType();

    //玩家分数
    void setScore(int score);
    int getScore();

    //游戏结果
    void setWin(bool flag);
    bool isWin();

    //提供当前对象的上下家对象
    void setPrevPlayer(Player *player);
    void setNextPlayer(Player *player);
    Player* getPrevPlayer();
    Player* getNextPlayer();

    //叫地主/抢地主函数
    void grabLoadBet(int point);
    //存储扑克牌(发牌的时候得到的)
    void storeDispatchCard(Card& card); //一张一张发的
    void storeDispatchCard(Cards& cards);//三张底牌

    //得到所有牌
    Cards getCards();
    //清空所有牌
    void clearCards();
    //出牌函数
    void playHand(Card& cards);

    // 虚函数实现保存当前出牌对象以及出的什么牌
    virtual void prepareCallLord();
    virtual void preparePlayHand();

signals:

protected:
    QString m_name;
    Role m_role;
    Sex m_sex;
    Direction m_direction;
    Type m_type;
    int m_score;
    bool m_isWin;
    Player * m_next;
    Player * m_prev;
    Cards m_cards;
    Cards m_pendCards;
    Player* m_pendPlayer;
};

#endif // PLAYER_H
