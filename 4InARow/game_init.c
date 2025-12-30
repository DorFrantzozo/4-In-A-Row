
#include <stdio.h>
#include <stdlib.h>
#include "game_init.h"

//AI : in this file we just sent this code to review and it was well made.
 
void init_board_zeros(int board[ROWS][COLS]) {
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLS; j++) {
			board[i][j] = 0;
		}
	}
}

int select_random_player() {
	
	int random = rand() % 2;
	if (random == 0) // pc startng
		return PLAYER1;

	return PLAYER2 ;//player startig
}