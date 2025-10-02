#include <algorithm>
#include <iostream>
#include <raylib.h>
#include <vector>

#include "Player.h"
#include "Projectile.h"
#include "Sprite.h"

int main()
{
    const int screen_width = 1920;
    const int screen_height = 1080;

    InitWindow(screen_width, screen_height, "My First raylib Game");
    SetTargetFPS(60);

    Player player(screen_width / 2, screen_height / 2, 6);

    std::vector<Projectile> projectiles;

    // Game loop
    while (WindowShouldClose() == false)
    {
        // 1. Event handling

        // 2. Updating positions
        player.Update(projectiles);

        // 3. Drawing
        BeginDrawing();

        player.Draw();

        for (auto &projectile : projectiles)
        {
            projectile.Update(player.x, player.y);
            projectile.Draw();
        }

        // Remove dead projectiles
        projectiles.erase(
            std::remove_if(projectiles.begin(), projectiles.end(), [](const Projectile &p) { return !p.alive; }),
            projectiles.end());

        ClearBackground(BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}