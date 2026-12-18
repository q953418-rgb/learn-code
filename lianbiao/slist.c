#define _CRT_SECURE_NO_WARNINGS
#include"slist.h"
//void SLTPrint(SLTNode* phead)
//{
//	SLTNode* pcur = phead;
//	while (pcur)
//	{
//		printf("%d->", pcur->data);
//		pcur = pcur->next;
//	}
//	printf("NULL\n");
//
//}
//SLTNode* SLTbuyNode(SLTDataType x)
//{
//	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
//	if (newnode == NULL)
//	{
//		perror("malloc fail!");
//		exit(1);
//	}
//	newnode->data = x;
//	newnode->next = NULL;
//	return newnode;
//}
//void SLTPushBack(SLTNode** pphead, SLTDataType x)
//{
//	assert(pphead);
//	SLTNode*newnode= SLTbuyNode(x);
//	if (*pphead==NULL)
//	{
//		*pphead = newnode;
//	}
//	else 
//	{
//		SLTNode* ptail = *pphead;
//		while (ptail->next)
//		{
//			ptail = ptail->next;
//		}
//		ptail->next = newnode;
//	}
//}
//void SLTPushFront(SLTNode** pphead, SLTDataType x)
//{
//	assert(pphead);
//	SLTNode* newnode = SLTbuyNode(x);
//	newnode->next = *pphead;
//	*pphead = newnode;
//}
//void SLTPopBack(SLTNode** pphead)
//{
//	assert(pphead && *pphead);
//	if ((*pphead)->next == NULL)
//	{
//		free(*pphead);
//		*pphead = NULL;
//	}
//	else
//	{
//		SLTNode* prev = NULL;
//		SLTNode* ptail = *pphead ;
//		while(ptail->next)
//		{
//			prev = ptail;
//			ptail = ptail->next;
//		}
//		prev->next = NULL;
//		free(ptail);
//		ptail = NULL;
//	}
//
//}
//
//void SLTPopFront(SLTNode** pphead)
//{
//	assert(pphead && *pphead);
//	SLTNode* next = (*pphead)->next;
//	free(*pphead);
//	*pphead = next;
//
//}
//SLTNode* SLTFind(SLTNode* phead, SLTDataType x)
//{
//	SLTNode* pcur = phead;
//	while (pcur)
//	{
//		if (pcur->data == x)
//		{
//			return pcur;
//		}
//		pcur = pcur->next;
//
//	}
//	return NULL;
//
//}
//void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x)
//{
//	assert(pphead && pos);
//	if (pos == *pphead)
//	{
//		SLTPushFront(pphead, x);
//	}
//	else
//	{
//		SLTNode* newnode = SLTbuyNode(x);
//		SLTNode* prev = *pphead;
//		while (prev->next != pos)
//		{
//			prev = prev->next;
//		}
//		prev->next = newnode;
//		newnode->next = pos;
//	}
//}
//void SLTInsertAfter(SLTNode* pos, SLTDataType x)
//{
//	assert(pos);
//	SLTNode* newnode = SLTbuyNode(x);
//	newnode->next = pos->next;
//	pos->next = newnode;
//}
//void SLTErase(SLTNode** pphead, SLTNode* pos)
//{
//	assert(pphead && pos);
//	if (pos == *pphead)
//	{
//		SLTPopFront(pphead);
//	}
//	else
//	{
//		SLTNode* prev = *pphead;
//		while (prev->next != pos)
//		{
//			prev = prev->next;
//		}
//		prev->next = pos->next;
//		free(pos);
//		pos = NULL;
//	}
//
//}
//void SLTEraseAfter(SLTNode* pos)
//{
//	assert(pos && pos->next);
//	SLTNode* del = pos->next;
//	pos->next = del->next;
//	free(del);
//	del = NULL;
//}
//void SListDestroy(SLTNode** pphead)
//{
//	SLTNode* pcur = *pphead;
//	while (pcur)
//	{
//		SLTNode* next = pcur->next;
//		free(pcur);
//		pcur = next;
//	}
//	*pphead = NULL;
//}
void SLTPrint(SLTNode* phead)
{
	SLTNode* pcur = phead;
	while (pcur)
	{
		printf("%d -> ", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}
SLTNode* SLTbuyNode(SLTDataType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	newnode->data = x;
	newnode->next = NULL;
	return newnode;
}
void SLTPushBack(SLTNode **pphead,SLTDataType x)
{
	assert(pphead);
	SLTNode* newnode = SLTbuyNode(x);
	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	else
	{
		SLTNode* ptail = *pphead;
		while (ptail->next)
		{
			ptail = ptail->next;
		}
		ptail->next = newnode;
	}
}
void SLTPushFront(SLTNode** pphead, SLTDataType x)
{
	assert(pphead);
	SLTNode* newnode = SLTbuyNode(x);
	newnode->next = *pphead;
	*pphead = newnode;
}
void SLTPopBack(SLTNode** pphead)
{
	assert(*pphead&&pphead);
	if ((*pphead)->next == NULL)
	{
		free(*pphead);
		*pphead = NULL;
	}
	else
	{
		SLTNode* prev = NULL;
		SLTNode* ptail = *pphead;
		while (ptail->next)
		{
			prev = ptail;
			ptail = ptail->next;
		}
		prev->next = NULL;
		free(ptail);
		ptail = NULL;
	}
}
void SLTPopFront(SLTNode** pphead)
{
	assert(*pphead && pphead);
	SLTNode* next = (*pphead)->next;
	free(*pphead);
	*pphead = next;
}
SLTNode* SLTFind(SLTNode* phead, SLTDataType x)
{
	SLTNode* pcur = phead;
	while (pcur)
	{
		if (pcur->data  == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}

void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x)
{
	assert(pphead && pos);
	if (pos == *pphead)
	{
		SLTPushFront(pphead, x);
	}
	else
	{
		SLTNode* newnode = SLTbuyNode(x);
		SLTNode* prev = *pphead;
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		newnode->next = pos;
		prev->next = newnode;
	}
}
void SLTInsertAfter(SLTNode* pos, SLTDataType x)
{
	assert(pos);
	SLTNode* newnode = SLTbuyNode(x);
	newnode->next = pos->next;
	pos->next = newnode;
}
void SLTErase(SLTNode** pphead, SLTNode* pos)
{
	assert(pphead && pos);
	if (pos == *pphead)
	{
		SLTPopFront(pphead);
	}
	else
	{
		SLTNode* prev = *pphead;
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		prev->next = pos->next;
		free(pos);
		pos = NULL;
	}


}
void SLTEraseAfter(SLTNode* pos)
{
	assert(pos && pos->next);
	SLTNode* del = pos->next;
	pos->next = del->next;
	free(del);
	del = NULL;
}
void SListDestroy(SLTNode** pphead)
{
	SLTNode* pcur = *pphead;
	while (pcur)
	{
		SLTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	*pphead = NULL;



}
