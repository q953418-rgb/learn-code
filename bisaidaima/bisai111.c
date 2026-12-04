#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int sum = 0;
//	int n = 0;
//	scanf("%d", &n);
//	for (i = i;i <= n;i++)
//	{
//		sum += i;
//	}
//	printf("%d", sum);
//	return 0;
//}
//int main(void)
//{
//    int T, k;
//    int left, right, start;
//    char s[11], temp;
//    scanf("%d", &T);
//    while (T > 0)
//    {
//        scanf("%10s %d", s, &k);
//        left = 0;
//        right = k - 1;
//        while (left < right)
//        {
//            temp = s[left];
//            s[left] = s[right];
//            s[right] = temp;
//            left++;
//            right--;
//        }
//        start = 0;
//        while (s[start] == '0')
//        {
//            start++;
//        }
//        printf("%s\n", s + start);
//        T--;
//    }
//    return 0;
//}
//int main()
//{
//	int a, b;
//	int sum = 0;
//	int i = 0;
//	scanf("%d", &i);
//	while (i)
//	{
//		scanf("%d%d", &a, &b);
//		while (a != b)
//		{
//			if (a > b)
//			{
//				a = a - b;
//			}
//			else
//				if (a < b)
//				{
//					b = b - a;
//				}
//			sum++;
//		}
//		printf("%d\n", sum);
//		sum = 0;
//		i--;
//	}
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n1, d1, n2, d2;
//	scanf("%d%d", &n1,&d1);
//	scanf("%d%d", &n2, &d2);
//	int new = 0;
//	new = (n1 * d1 - n2 * d2) / (d1 - d2);
//	printf("%d", new);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n,sum,two;
//	scanf("%d", &n);
//	two = (n - 1) * (n - 2);
//	printf("%d", two);
//	return 0;
//}
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	int sum=0,asum=0;
//	int i, j;
//	char arr[21];
//	scanf("%s", arr);
//	int len = (int)strlen(arr);
//	for (i = 0;i < len;i++)
//	{ 
//		sum = 0;
//		for (j = 0;j < len;j++)
//		{
//			if (i == j)
//			{
//				continue;
//			}
//			if (arr[i] == arr[j])
//			{
//				break;
//				}
//			sum++;
//	}
//		if (sum == len - 1)
//		{
//			asum++;
//		}
//	}
//	if (asum == 0)
//	{
//		printf("Not Found");
//	}
//	else
//	{
//		printf("%d\n",asum);
//	}
//	return 0;
//}
//#include<stdio.h>
//
//int maxhigh(int *arr,int n)
//{
//	int max = arr[0];
//	int i = 0;
//	for (i = 1;i < n;i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	return max;
//}
//int minhigh(int* arr, int n)
//{
//	int i = 0;
//	int min = arr[0];
//	for (i = 1;i < n;i++)
//	{
//		if (arr[i] <min)
//		{
//			min = arr[i];
//		}
//	}
//	return min;
//}
//int main()
//{
//	int n = 0,min1,max1,i;
//	int arr[100];
//	scanf("%d", &n);
//	for(i=0;i<n;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
// max1=maxhigh(arr,n);
// min1=minhigh(arr,n);
//printf("%d\n", max1 - min1);
//	return 0;
//}
//#include<stdio.h>
//#include <stdlib.h>
//int main()
//{
//	int n = 0, maxdiff ,i,diff;
//	int arr[100];
//	scanf("%d", &n);
//	for (i = 0;i < n;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (i = 1; i < n; i++)
//	{
//		diff = abs(arr[i] - arr[i - 1]);
//		if (diff > maxdiff)
//		{
//			maxdiff = diff;
//		}
//	}
//	printf("%d\n", maxdiff);
//	return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int n, len = 0;
//    int left, right, i;
//    int arr[10];
//    if (scanf("%d", &n) != 1)
//    {
//        return 0;
//    }
//    while (n > 0)
//    {
//        arr[len] = n % 7;  
//        len++;
//        n /= 7;          
//    left = 0;
//    right = len - 1;
//    while (left < right)
//    {
//        if (arr[left] != arr[right])
//        {
//            printf("No interest\n");
//            return 0;
//        }
//        left++;
//        right--;
//    }
//    for (i = len - 1; i >= 0; i--)
//    {
//        printf("%d", arr[i]);
//    }
//    printf("\n");
//    return 0;
//}
#include <stdio.h>
int main(void)
{
    int m, n;
    int i = 0;
    int count = 0;
    scanf("%d %d", &m, &n);
    for (i = 0;i * i <= n;i++)
    {
        if (i * i >= m && i * i <= n)
        {
            count++;
        }
    }
    printf("%d", count);
        return 0;
    }