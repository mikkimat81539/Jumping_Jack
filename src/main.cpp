#include <iostream>
#include "raylib.h"

using namespace std;

int main(){
	// SCREEN
	InitWindow(500, 500, "Jumping Jack");

	// GAME LOOP
	while(!WindowShouldClose()){
		BeginDrawing();
		ClearBackground(WHITE);

		EndDrawing();
	}
	
	CloseWindow();

	return 0;
}
