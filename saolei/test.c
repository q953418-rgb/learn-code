#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void  menu()
{
	printf("*************************\n");
	printf("**********1.play*********\n");
	printf("**********0.exit*********\n");
	printf("*************************\n");
}
 void game()
{
	 char mine[ROWS][COLS] = { 0 };//初始化
	 char show[ROWS][COLS] = { 0 };//初始化
	 initboard(mine, ROWS, COLS,'0');//初始化
	 initboard(show, ROWS, COLS,'*');//初始化

	//displayboard(mine,ROW,COL);
	 //displayboard(show,ROW,COL);
	 setmine(mine,ROW,COL);//设置雷
	 displayboard(mine, ROW, COL);
	 displayboard(show, ROW, COL);
	 findmine(mine,show,ROW,COL);
}
void test()
{
	int input = 0;
	do
	{
		menu();//菜单
		printf("请选择:");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();//游戏主体
			break;
		case 0:
			printf("退出\n");
			break;
		default:
			printf("重新选择\n");
			break;
		}
	} while (input);
}
//主函数
int main()
{
	test();
	return 0;
}