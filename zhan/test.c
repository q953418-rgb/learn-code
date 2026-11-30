#define _CRT_SECURE_NO_WARNINGS
#include"stack.h"

void test()
{
	ST st;
	stackinit(&st);
	//stackdestroy(&st);
	stackpush(&st, 1);
	stackpush(&st, 2);
	stackpush(&st, 3);
	stackpush(&st, 4);
	//stackpop(&st);
	//stackpop(&st);
	//stackpop(&st);
	//stackpop(&st);
   // while (!stm(&st))
   // {
   //	 int top = StackTop(&st);
   //	 printf("%d  ", top);
   //	 stackpop(&st);
   //
   // }
   //}
	stackdestroy(&st);

}
int main()
{
	test();


	return 0;
}