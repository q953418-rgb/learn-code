//#include <iostream>
//#include <stdlib.h>
//#include <assert.h>
//
//using namespace std;
//
//typedef struct SeqList
//{
//    int* a;
//    int size;
//    int capacity;
//} SL;
//void SLInit(SL& sl, int n = 4)
//{
//    assert(n > 0);
//
//    sl.a = (int*)malloc(sizeof(int) * n);
//
//    if (sl.a == nullptr)
//    {
//        perror("malloc fail");
//        exit(1);
//    }
//
//    sl.size = 0;
//    sl.capacity = n;
//}void SLPushBack(SL& sl, int x)
//{
//    // 检查是否需要扩容
//    if (sl.size == sl.capacity)
//    {
//        int newcapacity = sl.capacity * 2;
//
//        int* tmp = (int*)realloc(
//            sl.a, sizeof(int) * newcapacity);
//
//        if (tmp == nullptr)
//        {
//            perror("realloc fail");
//            exit(1);
//        }
//
//        sl.a = tmp;
//        sl.capacity = newcapacity;
//    }
//
//    sl.a[sl.size] = x;
//    sl.size++;
//}void SLDestroy(SL& sl)
//{
//    free(sl.a);
//
//    sl.a = nullptr;
//    sl.size = 0;
//    sl.capacity = 0;
//}int& SLAt(SL& sl, int i)
//{
//    assert(i >= 0 && i < sl.size);
//
//    return sl.a[i];
//}
//int main()
//{
//    SL s;
//    SLInit(s);
//
//    SLPushBack(s, 10);
//    SLPushBack(s, 20);
//
//    int a = SLAt(s, 0);
//
//    int& b = SLAt(s, 1);
//
//    a = 100;
//    b = 200;
//
//    cout << s.a[0] << endl;//10
//    cout << s.a[1] << endl;//200
//    cout << a << endl;//100
//    cout << b << endl;//200
//
//    SLDestroy(s);
//
//    return 0;
//}
#include<iostream>
using namespace std;
int& func()
{
	static int ret = 10;
	return ret;
}
int main()
{
	
	int& x = func();
	x++;
	cout << x << endl;
	cout << func() << endl;
	return 0;
}