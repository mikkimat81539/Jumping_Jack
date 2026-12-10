#include <iostream>
#include "raylib.h"

using namespace std;

int main(){
	// SCREEN
	InitWindow(300, 150, "Jumping Jack");

	// SPRITES
	Texture2D sprite = LoadTexture("../assets/jumping_jack.png");

	Vector2 position = { 150 - 18, 40};
	Rectangle frameRec = { 0.0f, 0.0f, 40, 76};


	// FPS
	SetTargetFPS(60);

	// GAME LOOP
	while(!WindowShouldClose()){

		// DRAWING
		BeginDrawing();
		ClearBackground(WHITE);

		DrawTextureRec(sprite, frameRec, position, WHITE);


		EndDrawing();
	}
	
	CloseWindow();

	return 0;
}
