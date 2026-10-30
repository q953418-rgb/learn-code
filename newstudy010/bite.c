#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int i = 0;
//	for (i = 1;i <= n;i++)
//	{
//		for (int j = 1;j <= n-i;j++)
//		{
//			printf(" ");
//		}
//		for (int j = 1;j <= 2 * i - 1;j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	for(int i=n-1;i>0;i--)
//	{
//		for (int j = 1;j<=n-i;j++)
//		{
//			printf(" ");
//		}
//		for (int j=2*i-1;j>0;j--)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int s = 0;
//	int n = 0;
//	int term = 0;
//	scanf("%d", &n);
//	scanf("%d", &a);
//	for (int i = 0;i < n;i++)
//	{
//
//		term = 10 * term + a;
//		s = s + term;
//	}
//	printf("%d\n", s);
//	return 0;
//}
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	for (int i = 0;i <= 100000;i++)
//	{
//		int temp = 0;
//		int count = 0;
//		temp = i;
//		while (temp != 0)
//		{
//			temp = temp / 10;
//			count++;
//		}
//		temp = i;
//		int sum = 0;
//		while (temp != 0)
//		{
//			sum += pow(temp % 10, count);
//			temp /= 10;
//		}
//		if (sum == i)
//			printf("%d\n", i);
//	}
//	return 0;
//}


//#include<stdio.h>
//int TOTLE(int money)
//{
//	int total = money;
//	int empty =money;
//	while (empty>1)
//	{
//		total = total + empty / 2;
//		empty = empty / 2 + empty % 2;
//}
//	return total;
//}
//int main()
//{
//
//	printf("%d\n", TOTLE(20));
//	return 0;
//}
//#include<stdio.h>
//
// int fun(int arr[], int len)
//{
//	int ret = 0;
//	for (int i = 0;i < len;i++)
//	{
//		ret = ret^arr[i];
//	}
//	return ret;
//
//}
//int main()
//{
//
//	int arr[9] = { 1,2,3,4,5,4,3,2,1 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//		int r= fun(arr, len);
//		printf("%d\n", r);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d", &a, &b);
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("%d %d", a, b);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	int count = 0;
//	while (num!=0)
//	{
//		if (num % 2 == 1)
//			count++;
//		num /= 2;
//
//	}
//	printf("%d\n", count);
//	return 0;
//}
//#include<stdio.h>
// void fun(int n) {
//	for ( int i = 30;i >= 0;i -= 2)
//	{
//		printf("%d", (n >> i) & 1);
//	}
//	printf("\n");
//	for (int i = 31;i >= 1;i -= 2)
//	{
//		printf("%d", (n >> i) & 1);
//	}
//	printf("\n");
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	fun(n);
//
//	return 0;
//}
//#include<stdio.h>
//int fun(int n,int m)
//{
//	int ret = 0;
//	 ret = n ^ m;
//	 int count = 0;
//	 while (ret != 0)
//	 {
//		ret= ret& (ret - 1);
//		count++;
//	}
//	 return count;
//}
//int main()
//{
//	int n, m;
//	scanf("%d%d", &n, &m);
//	fun(n, m);
//	printf("%d",fun(n, m));
//	return 0;
//}
#include<stdio.h>
int main()
{
	int n, i, j;
	printf("input:");
	scanf("%d", &n);
	for (i = 2;i < n;i++)
	{
		if (n % i == 0)
		{
			printf("bushi");
			break;
		}
		else
			printf("%d", n);
	}



}