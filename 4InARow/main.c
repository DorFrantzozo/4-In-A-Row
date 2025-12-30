#include <time.h> // חובה בשביל time()
#include "game_logic.h"
#define _CRT_SECURE_NO_WARNINGS

int main() {
	srand((unsigned int)time(NULL));
	 start_game();

	return 0;
}