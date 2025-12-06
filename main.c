#include "raylib.h"

int main(void) {
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "Move the square");

    Vector2 pos = { screenWidth/2, screenHeight/2 };
    float speed = 5.0f;

    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        if (IsKeyDown(KEY_RIGHT)) pos.x += speed;
        if (IsKeyDown(KEY_LEFT))  pos.x -= speed;
        if (IsKeyDown(KEY_UP))    pos.y -= speed;
        if (IsKeyDown(KEY_DOWN))  pos.y += speed;

        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawRectangle(pos.x, pos.y, 50, 50, BLUE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
