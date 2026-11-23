#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef   int sldatatype;
typedef struct seqlist
{
	sldatatype* arr;
	int size;
	int capacity;
}SL;
void slinit(SL* ps);
void slcheckcapacity(SL*ps);
void slprint(SL* ps);
void slpushback(SL* ps, sldatatype x);
void slpushfront(SL* ps, sldatatype x);
void slpopback(SL* ps);
void slpopfront(SL* ps);
void slinsertf(SL* ps, int pos ,sldatatype x);
void slinsertb(SL* ps, int pos, sldatatype x);
void slerase(SL* ps, int pos);
int slfind(SL* ps, sldatatype x);
void sldestroy(SL* ps);