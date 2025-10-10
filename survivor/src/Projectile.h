#ifndef PROJECTILE_H
#define PROJECTILE_H

// #include "Player.h"
#include "Sprite.h"
#include <raylib.h>

class Projectile : public Sprite
{
  public:
    int timer;
    bool alive = true;
    Direction direction;

    Projectile(float startX, float startY, int h, int w, int speed, int lifespan)
        : Sprite(startX, startY, h, w, speed), timer(lifespan)
    {
    }

    void Draw();
    void Update(float playerX, float playerY);
};

#endif
