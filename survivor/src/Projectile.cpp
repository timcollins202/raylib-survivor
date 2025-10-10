#include "Projectile.h"
#include "Player.h"

void Projectile::Draw()
{
    DrawRectangle(x, y, width, height, BLUE);
}

void Projectile::Update(float playerX, float playerY)
{
    timer--;

    if (timer <= 0)
    {
        alive = false;
    }

    // If speed is 0, it is a melee attack and needs to follow the player
    if (speed == 0)
    {

        x = playerX + PLAYER_HEIGHT / 2;
        y = playerY + PLAYER_WIDTH / 2;
        // if (direction == RIGHT)
        // {
        //     x = playerX + PLAYER_HEIGHT / 2;
        //     y = playerY + PLAYER_WIDTH / 2;
        // }
        // else if (direction == LEFT)
        // {
        //     x = playerX - PLAYER_HEIGHT / 2;
        //     y = playerY + PLAYER_WIDTH / 2;
        // }
    }
}