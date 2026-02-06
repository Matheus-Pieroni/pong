#include <raylib.h>

int main(void) {

    const int scrW = 800;
    const int scrH = 600;
    
    //Não me pergunte o porque dos valores esquisitos.
    Vector2 PlayerSqr = {(float) 30, (float) scrH / 2 };
    Vector2 BotSqr = {(float) scrW - 50, (float) scrH / 2 };
    int SqrHeight = 45;
    int SqrWidth = 25;
    
    int SqrSpeed = 250;
    
    // play boll
    Vector2 BallSqr = {(float) scrW / 2 , (float) scrH / 2 };
    int BallSize = 10;
    
    InitWindow(scrW, scrH, "Pong Clone.");
    SetTargetFPS(60);
    
    while (!WindowShouldClose()) {
    //KKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKK Lembre-se dessa merda q tu fez;
    /*
    if (IsKeyDown(KEY_UP)) {PlayerSqr.x -= GetFrameTime() * SqrSpeed; };
    if (IsKeyDown(KEY_DOWN)) {PlayerSqr.x += GetFrameTime() * SqrSpeed; };
    */
    
    if (IsKeyDown(KEY_UP) && PlayerSqr.y == 0) {PlayerSqr.y -= GetFrameTime() * SqrSpeed; }
    //else {PlayerSqr.y = 0; }
    if (IsKeyDown(KEY_DOWN) && PlayerSqr.y + SqrHeight != scrH) {PlayerSqr.y += GetFrameTime() * SqrSpeed; }
    else {PlayerSqr.y = scrH;} ;
    
    //Desengo
    BeginDrawing();
        
        ClearBackground(BLACK);
        DrawText("Cloong", 10, 10, 16, WHITE);
        
        //Player Scuari
        DrawRectangle(PlayerSqr.x, PlayerSqr.y, SqrWidth, SqrHeight, WHITE);
        
        //Boti Scuari
        DrawRectangle(BotSqr.x, BotSqr.y, SqrWidth, SqrHeight, WHITE);
        
        DrawRectangle(BallSqr.x, BallSqr.y, BallSize, BallSize, WHITE);
        
    EndDrawing();

    }
    
    CloseWindow();
    
    return 0;
}