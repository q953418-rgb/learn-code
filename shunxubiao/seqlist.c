#define _CRT_SECURE_NO_WARNINGS
#include"seqlist.h"
//void slinit(SL* ps)
//{
//	ps->arr = NULL;
//	ps->size = ps->capacity = 0;
//}
/////////////////检查空间扩容/////////
//void slcheckcapacity(SL*ps)
//{
//	if (ps->size == ps->capacity)
//	{
//		int newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
//		sldatatype* tmp = (sldatatype*)realloc(ps->arr, newcapacity * sizeof(int));
//		if (tmp == NULL)
//		{
//			perror("realloc fail");
//			exit(1);
//		}
//		ps->arr = tmp;
//		ps->capacity = newcapacity;
//	}
//}
/////////////////dayin////////////////
//void slprint(SL* ps)
//{
//	for (int i = 0; i < ps->size; i++)
//	{
//		printf("%d ", ps->arr[i]);
//	}
//	printf("\n");
//}
/////////////尾插//////////
//void slpushback(SL* ps, sldatatype x)
//{
//	assert(ps);
//	slcheckcapacity(ps);
//	ps->arr[ps->size++] = x;
//}
/////////////////头插/////////////////
//void slpushfront(SL* ps, sldatatype x)
//{
//	assert(ps!=NULL);
//	slcheckcapacity(ps);
//	for (int i = ps->size - 1;i > 0;i--)
//	{
//		ps->arr[i] = ps->arr[i - 1];
//	}
//	ps->arr[0] = x;
//	ps->size++;
//}
////////////////////尾删///////////
//void slpopback(SL*ps)
//{
//	assert(ps  &&  ps->size>0);
//	ps->size--;
//
//}
////////////////头删//////////////////
//void slpopfront(SL* ps)
//{
//	assert(ps && ps->size>0);
//	for (int i=0;i<ps->size-1;i++)
//	{
//		ps->arr[i] = ps->arr[i + 1];
//	}
//	ps->size--;
//}
////////////指定任意位置之前插入数据/////
//void slinsertf(SL* ps, int pos, sldatatype x)
//{
//	assert(ps);
//	assert(pos >= 0 && pos <= ps->size);
//	slcheckcapacity(ps);
//	for (int i = ps->size;i > pos;i--)
//	{
//		ps->arr[i] = ps->arr[i - 1];
//	}
//	ps->arr[pos] = x;
//	ps->size++;
//}
////////////指定任意位置之后插入数据/////
//
//void slinsertb(SL* ps, int pos, sldatatype x)
//{
//	assert(ps && ps->size>0);
//	assert(pos >= 0 && pos <ps->size);
//	slcheckcapacity(ps);
//	for (int i = ps->size;i > pos+1;i--)
//	{
//		ps->arr[i] = ps->arr[i - 1];
//	}
//	ps->arr[pos+1] = x;
//	ps->size++;
//}
///////////////删除POS位置的数据//////////
//void slerase(SL* ps, int pos)
//{
//	assert(ps && ps->size>0);
//	assert(pos >= 0 && pos < ps->size);
//	for (int i = pos;i < ps->size - 1;i++)
//	{
//		ps->arr[i] = ps->arr[i + 1];
//	}	
//	--ps->size;
//}
////////////查找////////////
//int slfind(SL*ps,sldatatype x)
//{
//	for (int i = 0; i < ps->size; i++)
//	{
//		if (ps->arr[i] == x)
//		{
//			//找到了
//			return i;
//		}
//	}
//	//未找到
//	return -1;
//}
//////////////销毁/////////
//void sldestroy(SL* ps)
//{
//	assert(ps);
//	if (ps->arr)
//		free(ps->arr);
//	ps->arr = NULL;
//	ps->capacity = ps->size = 0;
//}
////////////////////////////again///////////////////////////////
void slinit(SL* ps)
{
	ps->arr = NULL;
	ps->capacity = ps->size = 0;
}
void slcheckcapacity(SL* ps)
{
	if (ps->capacity == ps->size)
	{
		int newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		sldatatype* tmp = (sldatatype*)realloc(ps->arr, newcapacity * sizeof(sldatatype));
		if (tmp == NULL)
		{
			perror("realloc fail!");
			exit(1);
		}
		ps->capacity = newcapacity;
		ps->arr = tmp;
	}
}
void slprint(SL* ps)
{
	for (int i = 0;i < ps->size;i++)
	{
		printf("%d ", ps->arr[i]);
	}
	printf("\n");
}
void slpushback(SL* ps, sldatatype x)
{
	assert(ps);
	slcheckcapacity(ps);
	ps->arr[ps->size++] = x;
}
void slpushfront(SL* ps, sldatatype x)
{
	assert(ps);
	slcheckcapacity(ps);
	for (int i = ps->size;i > 0;i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[0] = x;
	ps->size++;

}
void slpopback(SL* ps)
{
	assert(ps && ps->size);
	ps->size--;
}

void slpopfront(SL* ps)
{
	assert(ps&& ps->size);
	for (int i = 0;i < ps->size - 1;i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}
void slinsertf(SL* ps, int pos, sldatatype x)
{
	assert(ps);
	assert(pos<=ps->size && pos>=0);
	slcheckcapacity(ps);
	for (int i = ps->size;i > pos;i--)
	{
		ps->arr[i] = ps->arr[i - 1];
}
	ps->arr[pos] = x;
	ps->size++;
}
void slerase(SL* ps, int pos)
{
	assert(ps);
	assert(pos <= ps->size && pos >= 0);
	for (int i = pos;i < ps->size-1;i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}
int slfind(SL* ps, sldatatype x)
{
	assert(ps);
	for (int i = 0;i < ps->size;i++)
	{
		if (ps->arr[i] == x)
		{
			return i;
		}
		return -1;

	}
}
void sldestroy(SL* ps)
{
	assert(ps);
	if (ps->arr)
	{
		free(ps->arr);
	}
	ps->arr = NULL;
	ps->capacity = ps->size = 0;


}