#ifndef GAMECONTROL_H
#define GAMECONTROL_H

#include <QObject>
#include "robot.h"
#include "userplayer.h"
#include "cards.h"

class GameControl : public QObject
{
    Q_OBJECT
public:
    explicit GameControl(QObject *parent = nullptr);
    enum GameStatus
    {
        DispatchCard, //发牌
        CallingLord,    //叫地主
        PlayingHand     //出牌
    };

    enum PlayerStatus
    {
        ThinkingForCallLord,
        ThinkingForPlayHand,
        Winning
    };

    //初始化玩家
    void playerInit();

    //得到玩家实例对象
    Robot* getLeftRobot();
    Robot* getRightRobot();
    UserPlayer* getUserPlayer();
    //设置当前玩家
    void setCurrentPlayer(Player* player);
    Player* getCurrentPlayer();

    //得到出牌玩家以及打出的牌
    Player* getPendPlayer();
    Cards getPendCards();

    //初始化扑克牌(创造出54张牌)
    void initAllCards();
    //每次发一张牌
    Card tackOneCard();
    //得到最后三张底牌
    Cards getSurplusCards();
    //重置卡牌数据
    void resetCardData();

    //准备叫地主
    void startLordCard();
    //成为地主
    void becomeLord(Player* player);

    //清空所有玩家得分
    void clearPlayerScore();

signals:
private:
    //机器人对象以及用户对象
    Robot* m_robotLeft;
    Robot* m_robotRight;
    UserPlayer* m_user;
    Player* m_currPlayer;//当前玩家
    Cards m_pendCards;//当前出的牌
    Player* m_pendPlayer;//当前轮出牌对象
    Cards m_allCards;
};

#endif // GAMECONTROL_H
