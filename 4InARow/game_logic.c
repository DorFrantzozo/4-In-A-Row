#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "game_init.h"

void print_board(int board[ROWS][COLS]) {
	for (int i = 0; i < ROWS; i++)
	{		
		for (int j = 0; j < COLS ; j++)
		{
			printf("%d", board[i][j]);
		}
		printf("\n");
	}
}

int insert_to_col(int col, int board[ROWS][COLS],int player_disc) {
		for (int i = ROWS-1; i >= 0; i-- )
		{
			if (board[i][col] == 0) {
				board[i][col] = player_disc;
				return 1;
			}
		}
			return 0;
		
}

int check_horizntal_win(int board[ROWS][COLS]) {
	for (int i = ROWS - 1; i >= 0; i--) {
		for (int j = 0; j < COLS - 3; j++) {
			if (board[i][j] != 0) {
				if ((board[i][j] == board[i][j + 1]) && 
					(board[i][j] == board[i][j + 2]) &&
					(board[i][j] == board[i][j + 3])) {
					return 1;//1 is win
				}
			}
		}
	}
	return 0;// no win ditected
}

void start_game() {
	int board[ROWS][COLS];
	init_board_zeros(board);
	
	
	int current_player = select_random_player();
	int game_is_running = 1;
	int winner = 0;
	int chosen_col = -1;
	
	print_board(board);

	while (game_is_running == 1) {

		if (current_player == 0) {//pc turn
			
			chosen_col = 3;//בדיקה זמנית !!!!!!!! לתור מחשב
		
		}
		else {//player turn
			printf("Player %d, choose column (0-6): ", current_player);
			scanf("%d", &chosen_col);
		}
		if(insert_to_col(chosen_col,board,current_player ) == 1)
		{
			current_player = (current_player == 1) ? 1 : 0;
			print_board(board);
		}
	}
	
}