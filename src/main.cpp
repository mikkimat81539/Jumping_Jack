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

	int currentFrame = 0;
	int framesCounter = 0;

	int framesSpeed = 20;            // Number of spritesheet frames shown by second


	// FPS
	SetTargetFPS(60);

	// GAME LOOP
	while(!WindowShouldClose()){
		// sprite movement
		framesCounter++;

		if (framesCounter >= (60/framesSpeed)){
			framesCounter = 0;
			currentFrame++;
			
			if (currentFrame > 12) {
				currentFrame = 0;
			}
			frameRec.x = (float)currentFrame*(float)sprite.width/13;
		}


		// DRAWING
		BeginDrawing();
		ClearBackground(WHITE);

		DrawTextureRec(sprite, frameRec, position, WHITE);


		EndDrawing();
	}
	
	CloseWindow();

	return 0;
}
