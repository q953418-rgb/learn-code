#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void initboard(char board[ROWS][COLS], int rows, int cols ,char set)
{
	int i = 0;
	int j = 0;
	for (i = 0;i < rows;i++)
	{
		for (j = 0;j < cols;j++)
		{
			board[i][j] = set;
		}
	}
}//初始化表格
void displayboard(char board[ROWS][COLS], int row, int col) {
	int i = 0;
	int j = 0;
	printf("-----扫雷游戏----\n");
	for (j = 0;j <= col;j++)
	{
		printf("%d ", j);
	}printf("\n");
	for (i = 1;i <= row; i++)
	{
		printf("%d ", i);
		for (j = 1;j <= row;j++)
		{
			printf("%c ",board[i][j]);
		}
		printf("\n");
	}
}//标 行和列
void setmine(char board[ROWS][COLS], int row, int col)
{
	srand((unsigned int)time(NULL));
	int count = 10;
	while (count)
	{
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}
int get_mine_count(char mine[ROWS][COLS], int x, int y)
 {
	 return (mine[x - 1][y] + mine[x - 1][y - 1] + mine[x][y - 1] + mine[x + 1][y -
		1] + mine[x + 1][y] + mine[x + 1][y + 1] + mine[x][y + 1] + mine[x - 1][y + 1] - 8 * '0');
	 }
void findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	//找雷
	int x = 0;
	int y = 0;
	int win = 0;
	while (win<row*col-10)
	{
		printf("请输入你要排查的坐标:");
		scanf("%d%d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			if (mine[x][y] == '1')
			{
				printf("很遗憾，被炸死了\n");
				displayboard(mine, ROW, COL);
				break;
			}
			else
			{
				if (show[x][y] == '*')
				{//周围
					int count = get_mine_count(mine, x, y);
					//存到show里面
					show[x][y] = count + '0';
					displayboard(show, ROW, COL);
					win++;
				}
				else
				{
					printf("被排查过了\n");
				}
			}
		}
		else
		{
			printf("非法输入，重新输入\n");
		}

	}
	if (win == col * row - 10)
{
		printf("恭喜你，成功");
		displayboard(mine, ROW, COL);
}
}
