#include <iostream>
using namespace std;

int main()
{
    int x = 10;
    int y = 20;

    int* p = &x;
    int*& r = p;//r=&x

    *r = 100;//x==100

    r = &y;//p==&y

    *p = 200;//y=200

    cout << x << endl;//
    cout << y << endl;
    cout << *p << endl;
    cout << *r << endl;

    return 0;
}