#ifndef ROBOT_H
#define ROBOT_H

#include "player.h"

#include <QObject>

class Robot : public Player
{
    Q_OBJECT
public:
    Robot();
    Robot(QObject *parent = nullptr);
    using Player::Player; //子类继承父类构造函数
    void prepareCallLord() override;
    void preparePlayHand() override;

};

#endif // ROBOT_H
