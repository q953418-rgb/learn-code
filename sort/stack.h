#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<assert.h>
typedef int stdatatype;
 typedef struct stack
{
	stdatatype* arr;
	int top;
	int capacity;
}ST;
 void stackinit(ST* ps);
 void stackdestroy(ST* ps);
 void stackpush(ST* ps, stdatatype x);
 void zengrong(ST* ps);
 void stackpop(ST* ps);
 stdatatype* StackTop(ST* ps);
 void stackdestroy(ST* ps);
