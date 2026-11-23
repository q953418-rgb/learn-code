#define _CRT_SECURE_NO_WARNINGS
#include"seqlist.h"
void test()
{
	SL sl;
	slinit(&sl);
	slpushback(&sl, 1);
	slpushback(&sl, 2);
	slpushback(&sl, 3);
	slpushback(&sl, 4);
	slprint(&sl);
	//slpushback(&sl, 4);
	//slpushback(&sl, 5);
	//slpushback(&sl, 6);
	//slpushback(&sl, 7);
	//slprint(&sl);
	//slpopback(&sl);
	//slprint(&sl);
	//slpopback(&sl);
	//slprint(&sl);
	//slpopback(&sl);
	//slprint(&sl);
	//slpopback(&sl);
	//slprint(&sl);
	//slpopfront(&sl);
	//slprint(&sl);
// slinsertf(&sl,1, 3);
//	slprint(&sl);
// slinsertb(&sl, 1, 1);
//	slprint(&sl);
//slerase(&sl, 3);
//slprint(&sl);
//	int find = slfind(&sl,2);
//if (find != -1)
//{
//	printf("找到了，下标为%d\n",find);
//}
//else {
//	printf("没找到\n");
//}
	//sldestroy(&sl);
	//slprint(&sl);
}
int main()
{
	test();
		return 0;
}