#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int LTDataType;
typedef struct ListNode
{
	LTDataType data;
	struct ListNode* next;
	struct ListNode* prev;
}listNode;
//void ltinit(listNode** pphead);
listNode* ltinit();
void listprint(listNode* phead);
void ltpushback(listNode* phead, LTDataType x);
void listpushfront(listNode* phead, LTDataType x);
void listpopfront(listNode* phead);
bool LTEmpty(listNode* phead);
void listpopback(listNode* phead);
listNode* listfind(listNode* phead, LTDataType x);
void listinsert(listNode* pos, LTDataType  x);
void listinsertfront(listNode* pos, LTDataType  x);
void listerase(listNode* pos);
void listdestort(listNode* phead);