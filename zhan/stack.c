#define _CRT_SECURE_NO_WARNINGS
#include"stack.h"
//void stackinit(ST* ps)
//{
//	ps->arr = NULL;
//	ps->top = ps->capacity = 0;
//}
//void zengrong(ST* ps)
//{
//	assert(ps);
//	if (ps->capacity == ps->top)
//	{
//		int newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
//		stdatatype* tmp = realloc(ps->arr, newcapacity * sizeof(stdatatype));
//		if (tmp == NULL)
//		{
//			perror("realloc fail");
//			exit(1);
//		}
//		ps->arr = tmp;
//		ps->capacity = newcapacity;
//
//	}
//
//}
//void stackdestroy(ST* ps)
//{
//	if (ps->arr)
//	{
//		free(ps->arr);
//}
//	ps->arr = NULL;
//	ps->capacity = ps->top = 0;
//}
//void stackpush(ST* ps, stdatatype x)
//{
//	assert(ps);
//	zengrong(ps);
//	ps->arr[ps->top++] = x;
//
//}
//bool stm(ST* ps)
//{
//	assert(ps);
//	return ps->top == 0;
//
//
//}
//void stackpop(ST* ps)
//{
//	assert(!stm(ps));
//	ps->top--;
//}
//stdatatype * StackTop(ST* ps)
//{
//	assert(!stm(ps));
//	return ps->arr[ps->top - 1];
//}
void stackinit(ST* ps)
{
	ps->arr = NULL;
	ps->top = ps->capacity = 0;
}
void stackdestroy(ST* ps)
{
	if (ps->arr)
	{
		free(ps->arr);
		ps->arr = NULL;
		ps->top = ps->capacity = 0;
	}

}
void zengrong(ST*ps)
{
	assert(ps);
	if (ps->capacity == ps->top)
	{
		int newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		stdatatype* tmp = realloc(ps->arr, newcapacity * sizeof(int));
		if (tmp == NULL)
		{
			perror("fail");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = newcapacity;
	}
}
void stackpush(ST* ps, stdatatype x)
{
	assert(ps);
	zengrong(ps);
	ps->arr[ps->top++] = x;
}
bool stm(ST* ps)
{
	assert(ps);
	return ps->top == 0;
}
void stackpop(ST* ps)
{
	assert(!stm(ps));
	--ps->top;
}
stdatatype* StackTop(ST* ps)
{
	assert(!stm(ps));
	return ps->arr[ps->top - 1];
}
void stackdestroy(ST* ps)
{
	if (ps->arr)
	{
		free(ps->arr);
	}
	ps->arr = NULL;
	ps->capacity = ps->top = 0;
}
