#include "raylib.h"

int main() {
    // Inicializa a janela (Tamanho do Isaac clássico era pequeno!)
    InitWindow(800, 450, "Meu Primeiro Jogo Estilo Isaac");

    Vector2 posicaoPlayer = { 400, 225 };
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        // Lógica de Movimento (Input)
        if (IsKeyDown(KEY_D)) posicaoPlayer.x += 3.0f;
        if (IsKeyDown(KEY_A)) posicaoPlayer.x -= 3.0f;
        if (IsKeyDown(KEY_W)) posicaoPlayer.y -= 3.0f;
        if (IsKeyDown(KEY_S)) posicaoPlayer.y += 3.0f;

        // Desenho
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Use WASD para mover o Isaac!", 10, 10, 20, DARKGRAY);
        DrawCircleV(posicaoPlayer, 20, RED); // Nosso "Isaac" temporário
        EndDrawing();
    }

    CloseWindow();
    return 0;
}