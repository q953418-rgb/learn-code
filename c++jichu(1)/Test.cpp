//#include <iostream>
//#include <cstdlib>
//
//using namespace std;
//
//class Stack
//{
//public:
//    Stack(int n = 4)
//    {
//        cout << "构造函数" << endl;
//
//        _a = (int*)malloc(sizeof(int) * n);
//
//        if (_a == nullptr)
//        {
//            perror("malloc fail");
//            exit(1);
//        }
//
//        _top = 0;
//        _capacity = n;
//    }
//
//    void Push(int x)
//    {
//        _a[_top++] = x;
//    }
//
//    void Print()
//    {
//        cout << "对象地址：" << this << endl;
//        cout << "堆空间地址：" << _a << endl;
//        cout << "元素个数：" << _top << endl;
//    }
//
//    ~Stack()
//    {
//        cout << "析构函数" << endl;
//        free(_a);
//    }
//
//private:
//    int* _a;
//    int _top;
//    int _capacity;
//    // 拷贝构造函数
//    Stack(const Stack& s)
//    {
//        cout << "深拷贝构造函数" << endl;
//
//        // 第一步：申请一块独立的空间
//        _a = (int*)malloc(sizeof(int) * s._capacity);
//
//        if (_a == nullptr)
//        {
//            perror("malloc fail");
//            exit(1);
//        }
//
//        // 第二步：拷贝有效数据
//        for (int i = 0; i < s._top; i++)
//        {
//            _a[i] = s._a[i];
//        }
//
//        // 第三步：拷贝元素个数和容量
//        _top = s._top;
//        _capacity = s._capacity;
//    }
//};
//
//int main()
//{
//    Stack s1;
//
//    s1.Push(10);
//    s1.Push(20);
//
//    Stack s2(s1);
//
//    s1.Print();
//    s2.Print();
//
//    return 0; // 在这里打断点
//}
// 拷贝构造函数
//Stack(const Stack& s)
//{
//    cout << "深拷贝构造函数" << endl;
//
//    // 第一步：申请一块独立的空间
//    _a = (int*)malloc(sizeof(int) * s._capacity);
//
//    if (_a == nullptr)
//    {
//        perror("malloc fail");
//        exit(1);
//    }
//
//    // 第二步：拷贝有效数据
//    for (int i = 0; i < s._top; i++)
//    {
//        _a[i] = s._a[i];
//    }
// memcpy(_a,s._a,sizeof(int) * s._top)
//
//    // 第三步：拷贝元素个数和容量
//    _top = s._top;
//    _capacity = s._capacity;
//}
#include<iostream>
using namespace std;
class Date
{
public:
	Date(int year = 1, int month = 1,int day = 1)
	{
		_year = year;
		_month = month;
		_day = day;
	}
	bool operator==( Date& d)
	{
		cout << "this：" << this << endl;
		cout << "&d：" << &d << endl;
		return _year == d._year
			&& _month == d._month
			&& _day == d._day;
	}
	bool operator!=(Date& d)
	{
		return !(*this == d);
	}
	bool operator<(Date& d)
	{
		if (_year < d._year)
		{
			return true;
		}
		else if (_year==d._year )
		{
			if (_month < d._month)
			{
				return true;
			}else
				if (_month ==d._month)
				{
					if (_day < d._day)
					{
						return true;
					}
				}	
		}
		return false;
	}
	bool operator<=(Date& d)
	{
		return *this < d || *this == d;
	}
	bool operator>(Date& d)
	{
		return !(*this <=d);
	}
	bool operator>=(Date& d)
	{
		return !(*this < d);
	}

private :
		int _year;
	int _month;
	int _day;

};
	int main()
	{
		Date d1(2025, 12, 31);
		Date d2(2026, 1, 1);

		cout << (d1 == d2) << endl;
		cout << (d1 != d2) << endl;
		cout << (d1 < d2) << endl;
		cout << (d1 <= d2) << endl;
		cout << (d1 > d2) << endl;
		cout << (d1 >= d2) << endl;

		return 0;
	}