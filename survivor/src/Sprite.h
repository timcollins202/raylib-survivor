#ifndef SPRITE_H
#define SPRITE_H

#include <raylib.h>

enum Direction
{
    LEFT,
    RIGHT
};

class Sprite
{
  public:
    float x, y;
    int height, width;
    int speed;

    Sprite(float startX, float startY, int h, int w, int startSpeed)
    {
        x = startX;
        y = startY;
        height = h;
        width = w;
        speed = startSpeed;
    }
};

#endif