#ifndef USERPLAYER_H
#define USERPLAYER_H

#include "player.h"

#include <QObject>

class UserPlayer : public Player
{
    Q_OBJECT
public:
    UserPlayer();
    UserPlayer(QObject *parent = nullptr);
    using Player::Player;
    void prepareCallLord() override;
    void preparePlayHand() override;

};

#endif // USERPLAYER_H
