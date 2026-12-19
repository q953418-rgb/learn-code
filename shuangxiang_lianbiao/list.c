#define _CRT_SECURE_NO_WARNINGS
#include"list.h"
//listNode* ltbuynode(LTDataType x)
//{
//	listNode* newnode = (listNode*)malloc(sizeof(listNode));
//	if (newnode == NULL)
//	{
//		perror("malloc fail");
//		exit(1);
//	}
//	newnode->data = x;
//	newnode->next = newnode->prev =newnode ;
//	return newnode;
//}
//void listprint(listNode *phead)
//{
//	listNode* pcur = phead->next;
//	while (pcur != phead)
//	{
//		printf("%d->", pcur->data);
//		pcur = pcur->next;
//	}
//	printf("\n");
//}
////void ltinit(listNode** pphead)
////{
////	assert(pphead);
////	*pphead = ltbuynode(0);
////}
//listNode * ltinit()
//{
//	listNode *phead = ltbuynode(0);
//	return phead;
//}
//void ltpushback(listNode* phead, LTDataType x)
//{
//	assert(phead);
//	listNode* newnode =ltbuynode(x);
//	newnode->prev = phead->prev;
//	newnode->next = phead;
//	phead->prev->next = newnode;
//	phead->prev = newnode;
//}
//void listpushfront(listNode* phead, LTDataType x)
//{
//	assert(phead);
//	listNode* newnode = ltbuynode(x);
//	newnode->prev =phead;
//	newnode->next = phead->next;
//	phead->next->prev = newnode;
//	phead->next= newnode;
//}
//bool LTEmpty(listNode* phead)
//{
//	assert(phead);
//	return phead->next == phead;
//
//}
//void listpopfront(listNode* phead)
//{
//	assert(!LTEmpty(phead));
//	listNode* del = phead->next;
//	del->next->prev = phead;
//	phead->next = del->next;
//	free(del);
//	del = NULL;
//}
//void listpopback(listNode* phead)
//{
//	assert(!LTEmpty(phead));
//	listNode* del = phead->prev;
//	del->prev->next = phead;
//	phead->prev = del->prev;
//	free(del);
//	del = NULL;
// }
//listNode * listfind(listNode * phead, LTDataType x)
//{
//	assert(phead);
//	listNode* pcur = phead->next;
//	while (pcur != phead)
//	{
//		if (pcur->data == x)
//		{
//			return pcur;
//
//		}
//		pcur = pcur->next;
//	}
//	return NULL;
//
//
//}
//void listinsert(listNode* pos, LTDataType  x)
//{
//	assert(pos);
//	listNode* newnode = ltbuynode(x);
//	newnode->next = pos->next;
//	newnode->prev = pos;
//	pos->next->prev = newnode;
//	pos->next = newnode;
//}
//void listinsertfront(listNode* pos, LTDataType  x)
//{
//	assert(pos);
//	listNode* newnode = ltbuynode(x);
//	newnode->next = pos;
//	newnode->prev = pos->prev;
//	pos->prev->next = newnode;
//	pos->prev = newnode;
//}
//void listerase(listNode* pos)
//{
//	assert(pos);
//	pos->next->prev = pos->prev;
//	pos->prev->next = pos->next;
//	free(pos);
//	pos = NULL;
//}
//void listdestort(listNode* phead)
//{
//	listNode* pcur = phead->next;
//	while (pcur != phead)
//	{
//		listNode* next = pcur->next;
//		free(pcur);
//		pcur = next;
//	}
//	free(phead);
//	phead = NULL;
//}
//
//
listNode* LTBuyNode(LTDataType  x)
{
	listNode* newnode = (listNode*)malloc(sizeof(listNode));
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	newnode->data = x;
	newnode->next = newnode->prev = NULL;
	return newnode;
  }
//void ltinit(listNode** pphead)
//{
//	assert(pphead);
//	*pphead = LTBuyNode(-1);
//}
listNode* ltinit()
{
	listNode*phead= LTBuyNode(-1);
	return phead;
}
void listprint(listNode* phead)
{
	listNode* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d-> ", pcur->data);
		pcur = pcur->next;

	}
	printf("\n");
}
void ltpushback(listNode* phead, LTDataType x)
{
	assert(phead);
	listNode*newnode= LTBuyNode(x);
	newnode->prev = phead->prev;
	newnode->next = phead;
	phead->prev->next = newnode;
	phead->prev = newnode;
}
void listpushfront(listNode* phead, LTDataType x)
{
	assert(phead);
	listNode* newnode = LTBuyNode(x);
	newnode->next = phead->next;
	newnode->prev = phead;
	phead->next->prev  = newnode;
	phead->next = newnode;
}
bool LTEmpty(listNode* phead)
{
	assert(phead);
	return phead->next == phead;
}
void listpopfront(listNode* phead)
{
	assert(!LTEmpty (phead));
	listNode* del = phead->next;
	del->next->prev = phead;
	phead->next = del->next;
	free(del);
	del = NULL;
}
void listpopback(listNode* phead)
{
	assert(!LTEmpty(phead));
	listNode* del = phead->prev;
	del->prev->next = phead;
	phead->prev = del->prev;
	free(del);
	del = NULL;

}
listNode* listfind(listNode* phead, LTDataType x)
{
	assert(phead);
	listNode* pcur = phead->next;
	while (pcur != phead)
	{
		if (pcur->data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}
void listerase(listNode* pos)
{
	assert(pos);
	pos->next->prev = pos->prev;
	pos->prev->next = pos->next;
	free(pos);
	pos = NULL;
}
void listinsert(listNode* pos, LTDataType  x)
{
	assert(pos);
	listNode* newnode = LTBuyNode(x);
	newnode->next = pos->next;
	newnode->prev = pos;
	pos->next->prev = newnode;
	pos->next = newnode;
}
void listinsertfront(listNode* pos, LTDataType  x)
{
	assert(pos);
	listNode* newnode = LTBuyNode(x);
	newnode->next = pos;
	newnode->prev = pos->prev;
	pos->prev->next = newnode;
	pos->prev = newnode;
}
void listdestort(listNode* phead)
{
	listNode* pcur = phead->next;
	while (pcur != phead)
	{
		listNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	free(phead);
	phead = NULL;
}