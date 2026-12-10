#include <iostream>
#include "raylib.h"

using namespace std;

int main(){
	// SCREEN
	InitWindow(500, 500, "Jumping Jack");

	// SPRITES
	Texture2D sprite = LoadTexture("../assets/jumping_jack.png");

	Vector2 position = { 232.0f, 232.0f };
	Rectangle frameRec = { 0.0f, 0.0f, 18, 35};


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
