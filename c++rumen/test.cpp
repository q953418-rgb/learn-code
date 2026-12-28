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
//#include<iostream>
//using namespace std;
//int& func()
//{
//	static int ret = 10;
//	return ret;
//}
//int main()
//{
//	
//	int& x = func();
//	x++;
//	cout << x << endl;
//	cout << func() << endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int& func()
//{
//	static int ret = 0;
//	ret++;
//	return ret;
//}
//int main()
//{
//	int a = func();
//	int& b = func();
//	int c = func();
//	cout<< a<<endl;
//	cout<< b<<endl;	
//	cout<< c<<endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int main()
//{
	//int x = 10;
	//int& r1 = x;
	//const int& r2 = x;
	//r1 = 20;
	////r2 = 100;
	//cout << x << endl;//20
	//cout << r1 << endl;//20
	//cout << r2 << endl;//20 因为 const 限制了通过 r2 修改数据的权限，但没有限制通过 x 或 r1 修改数据。
	//int x = 10;
	//const int y = 20;
	//int* p1 = &x;
	//const int* p2 = &x;
	////int* p3 = &y;
	//const int* p4 = &y;
	//int a = 10;
	//const int b = 20;

	//int& r1 = a;          // ①

	//const int& r2 = a;    // ②

	//int& r3 = b;          // ③

	//const int& r4 = b;    // ④

	//int c = b;            // ⑤

	//int* p1 = &b;         // ⑥

	//const int* p2 = &a;   // ⑦

	//const int& r5 = 100;  // ⑧
//	return 0;
//
//}
//#include<iostream>
//using namespace std;
//int main()
//{
//	int x = 10;
//	const int y = 20;
//	double d = 3.14;
//	const int& r1 = x;
//	const int& r2 = y;
//	const int& r3 = 100;
//	const int& r4 = x * 10;
//	const int& r5 = d;
//	d = 9.99;
//	cout << r1 << endl;//10
//	cout << r2 << endl;//20
//	cout << r3 << endl;//100
//	cout << r4 << endl;//100
//	cout << r5 << endl;//3
//
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int x = 10;
//	double d = 3.14;
//
//	const int& r1 = x;
//	const int& r2 = d;
//	const double& r3 = d;
//
//	cout << &x << endl;
//	cout << &r1 << endl;
//
//	cout << &d << endl;
//	cout << &r2 << endl;
//	cout << &r3 << endl;
//
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int a = 10;
//	double d = 3.14;
//
//	const int& r1 = a;
//	const int& r2 = a * 2;
//	const int& r3 = d;
//	const double& r4 = d;
//
//	a = 100;
//	d = 9.99;
//
//	cout << r1 << endl;//100
//	cout << r2 << endl;//20
//	cout << r3 << endl;//3
//	cout << r4 << endl;//9.99
//
//	return 0;
//}

//double d = 3.14;
//
//const int& r1 = d;//3
//const double& r2 = d;//3.14
//
//d = 9.99;
//
//const int& r3 = d;//9
//
//d = 100.88;
//
//cout << r1 << endl;//3
//cout << r2 << endl;//100.88
//cout << r3 << endl;//9
//#define ADD(a,b) a+b
//int ret = ADD(2, 3) * 4;
//#define ADD(a,b) ((a)+(b))
//
//int ret = ADD(2, 3) * 4;
//#include<iostream>
//using namespace std;
//inline int Add(int a, int b)
//{
//	return a + b;
//}
//int main()
//{
//	int ret1 = Add(1, 2);
//	int ret2 = Add(1, 2) * 5;
//	cout << ret1 << endl;
//	cout << ret2 << endl;
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//inline int Add(int a, int b)
//{
//	return a + b;
//}
//
//int main()
//{
//	int a, b;
//	cin >> a >> b;
//
//	int ret = Add(a, b);
//
//	cout << ret << endl;
//
//	return 0;
//}