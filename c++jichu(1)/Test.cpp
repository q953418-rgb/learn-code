#include<iostream>
using namespace std;
void f(int x)
{
	cout << "调用了int版本" << endl;

}
void f(int*ptr)
	{
		cout << "调用了int*版本" << endl;
	}
int main()
{
	f(0);
	f(NULL);
	f(nullptr);
	return 0;
}