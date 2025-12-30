#ifndef GAME_LOGIC_H
#define GAME_LOGIC_H

#include "game_init.h" // חובה: כדי שהקובץ יכיר את ROWS ו-COLS

// --- הגדרות הפונקציות (Prototypes) ---

// הפונקציה הראשית שמנהלת את המשחק
void start_game();

// פונקציה שמנסה להכניס דסקית לעמודה. מחזירה 1 בהצלחה, 0 אם מלא
int insert_to_col(int col, int board[ROWS][COLS], int player_disc);

// פונקציית עזר להדפסת הלוח (זמנית, עד שיהיה UI נפרד)
void print_board(int board[ROWS][COLS]);

// פונקציה לבחירת שחקן מתחיל (הוספתי כי השתמשת בה בקוד)
int select_random_player();

#endif