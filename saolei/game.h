#define _CRT_SECURE_NO_WARNINGS
#define ROW 9
#define COL 9
#define ROWS ROW+2
#define COLS COL+2//防止越界
#include<stdio.h>
#include<time.h>
#include<stdlib.h>
void initboard(char board[ROWS][COLS], int rows, int cols,char set);
void displayboard(char board[ROWS][COLS], int row, int col);
void setmine(char board[ROWS][COLS], int row, int col);
void findmine(char mine[ROWS][COLS], char show[ROWS][COLS],int row, int col);
int get_mine_count(char mine[ROWS][COLS], int x, int y);
//函数的声明放在.h里面各种库函数也放在这里面。