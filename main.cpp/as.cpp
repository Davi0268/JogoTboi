#include "raylib.h"
const float raioPlayer = 20.0f; // O tamanho do nosso "Isaac"
int main() {
    // Inicializa a janela (Tamanho do Isaac clássico era pequeno!)
    InitWindow(800, 450, "Meu Primeiro Jogo Estilo Isaac");

    Vector2 posicaoPlayer = { 400, 225 };
    SetTargetFPS(60);
    

    while (!WindowShouldClose()) {
        // Lógica de Movimento (Input)
        if (IsKeyDown(KEY_D)) posicaoPlayer.x += 4.0f;
        if (IsKeyDown(KEY_A)) posicaoPlayer.x -= 4.0f;
        if (IsKeyDown(KEY_W)) posicaoPlayer.y -= 4.0f;
        if (IsKeyDown(KEY_S)) posicaoPlayer.y += 4.0f;
        if (IsKeyDown(KEY_D))

        

        // Limite da Esquerda e Direita
        if (posicaoPlayer.x < raioPlayer) posicaoPlayer.x = raioPlayer;
        if (posicaoPlayer.x > GetScreenWidth() - raioPlayer) posicaoPlayer.x = GetScreenWidth() - raioPlayer;

        // Limite do Topo e de Baixo
        if (posicaoPlayer.y < raioPlayer) posicaoPlayer.y = raioPlayer;
        if (posicaoPlayer.y > GetScreenHeight() - raioPlayer) posicaoPlayer.y = GetScreenHeight() - raioPlayer;
        // 3. Desenho
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // Desenha uma "Borda" para visualizarmos a sala
        DrawRectangleLinesEx({ 0, 0, (float)GetScreenWidth(), (float)GetScreenHeight() }, 10, BLACK);

        DrawCircleV(posicaoPlayer, raioPlayer, RED);
        DrawText("Tente sair da sala!", 250, 200, 20, BLACK);
        EndDrawing();
       
        // Desenho
        /*BeginDrawing();
        ClearBackground(RAYWHITE);
        //DrawText("Use WASD para mover o Isaac!", 10, 10, 20, DARKGRAY);
        DrawCircleV(posicaoPlayer, 20, RED); // Nosso "Isaac" temporário
        EndDrawing();*/
    }

    CloseWindow();
    return 0;
}