#include "Player.h"
#include "Projectile.h"
#include <cmath>

void Player::Draw()
{
    DrawRectangle(x, y, width, height, GREEN);
}

void Player::Update(std::vector<Projectile> &projectiles)
{
    HandlePlayerInput();

    attackTimer++;
    if (attackTimer >= 100)
    {
        Attack(projectiles);
        attackTimer = 0;
    }
}

void Player::HandlePlayerInput()
{
    float dx = 0.0f;
    float dy = 0.0f;

    if (IsKeyDown(KEY_W))
    {
        dy -= 1.0f;
    }

    if (IsKeyDown(KEY_S))
    {
        dy += 1.0f;
    }

    if (IsKeyDown(KEY_A))
    {
        // direction = Direction::LEFT;
        dx -= 1.0f;
    }

    if (IsKeyDown(KEY_D))
    {
        // direction = Direction::RIGHT;
        dx += 1.0f;
    }

    // Normalize only if moving
    if (dx != 0.0f || dy != 0.0f)
    {
        float length = std::sqrt(dx * dx + dy * dy);
        dx /= length;
        dy /= length;

        x += dx * speed;
        y += dy * speed;
    }
}

void Player::Attack(std::vector<Projectile> &projectiles)
{
    projectiles.push_back(Projectile(x + width / 2, y + height / 2, 10, 80, 0, 30));
}