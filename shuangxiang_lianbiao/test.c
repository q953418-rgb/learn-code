#define _CRT_SECURE_NO_WARNINGS
#include"list.h"
void test()
{
	//listNode* plist = NULL;
	//ltinit(plist);
	listNode* plist = ltinit();
		ltpushback(plist,1);
	ltpushback(plist,2);
	ltpushback(plist,3);
	ltpushback(plist,4);
	listprint(plist);
	//listpopfront(plist);
	//listprint(plist);
	//listpopback(plist);
	//listprint(plist);
	listNode *find= listfind(plist, 1);
	//if (find == NULL)
	//{
	//	printf("no");
	//}
	//else
	//{
	//	printf("yes");
	//}
	listinsert(find, 100);
	listprint(plist);
	listinsertfront(find, 666);
	listprint(plist);
	listerase(find);
	listprint(plist);
	listdestort(plist);
	plist = NULL;
}
int main()
{
	test();
	return 0;
}

