#ifndef PLAYER_H
#define PLAYER_H

#include "Projectile.h"
#include "Sprite.h"
#include <raylib.h>
#include <vector>

#define PLAYER_HEIGHT 60
#define PLAYER_WIDTH 40

class Player : public Sprite
{
  protected:
    void HandlePlayerInput();

  public:
    Player(float startX, float startY, int startSpeed) : Sprite(startX, startY, PLAYER_HEIGHT, PLAYER_WIDTH, startSpeed)
    {
    }

    int attackTimer = 0;

    void Draw();
    void Update(std::vector<Projectile> &projectiles);
    void Attack(std::vector<Projectile> &projectiles);
};

#endif