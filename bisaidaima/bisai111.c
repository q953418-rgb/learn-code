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
//#include <stdio.h>
//int main(void)
//{
//    int m, n;
//    int i = 0;
//    int count = 0;
//    scanf("%d %d", &m, &n);
//    for (i = 0;i * i <= n;i++)
//    {
//        if (i * i >= m && i * i <= n)
//        {
//            count++;
//        }
//    }
//    printf("%d", count);
//        return 0;
//    }
//#include <stdio.h>
//long long fun(int x)
//{
//    int a = 1, b = 1, c = 1;
//    int i, next;
//    for (i = 4; i <= x; i++)
//    {
//        next = (a + b + c) % 100000000;  /* 保留最后 8 位 */
//        a = b;
//        b = c;
//        c = next;
//    }
//    return c;
//
//}
//int main(void)
//{
//    int arr[8] = { 0 };
//    int x = 20241101;
//    int i = 0;
//    long long int m= fun(x);
//    int n = 1;
//    scanf("%d", &n);
//    while (n--)
//    {
//        long long int temp = m%10;
//        arr[i] = temp;
//        m = m / 10;
//        i++;
//    }
//    for (int j = i-1;j >=0;j--)
//    {
//        printf("%d", arr[j]);
//    }
//    return 0;
//}
//#include <stdio.h>
//
//int is_leap(int year)
//{
//    return year % 400 == 0 ||
//        (year % 4 == 0 && year % 100 != 0);
//}
//
//int count_days(int year, int month, int day)
//{
//    int month_days[12] = {
//        31, 28, 31, 30, 31, 30,
//        31, 31, 30, 31, 30, 31
//    };
//    int days = 0;
//    int i;
//
//    /* 加上已经过去的整年 */
//    for (i = 1934; i < year; i++)
//    {
//        days += 365 + is_leap(i);
//    }
//
//    if (is_leap(year))
//    {
//        month_days[1] = 29;  /* 下标 1 对应 2 月 */
//    }
//
//    /* 加上今年已经过去的整月 */
//    for (i = 1; i < month; i++)
//    {
//        days += month_days[i - 1];
//    }
//
//    return days + day - 1;
//}
//
//int main(void)
//{
//    int year, month, day, hour, minute, second;
//    int days;
//    long long answer;
//
//    if (scanf("%d-%d-%d %d:%d:%d",
//        &year, &month, &day, &hour, &minute, &second) != 6)
//    {
//        return 0;
//    }
//
//    days = count_days(year, month, day) - count_days(1934, 11, 1);
//
//    answer = days * 86400LL
//        + hour * 3600 + minute * 60 + second
//        - 12 * 3600;
//
//    printf("%lld\n", answer);
//    return 0;
//}
//#include<stdio.h>
//#include<assert.h>
//long long fun(int x)
//{
//	if (x == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		return x * fun(x - 1);
//	}
//}
//int main()
//{
//	int n, m;
//	scanf("%d %d", &n, &m);
//	long long c =fun(n) / (fun(m) * fun(n - m));
//	printf("%lld\n", c);
//	return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int n, m, i;
//    long long c = 1;
//    if (scanf("%d %d", &n, &m) != 2)
//        return 0;
//    /* 选 m 人，也可以通过确定哪 n-m 人没被选中来计数 */
//    if (m > n - m)
//        m = n - m;
//    /* 约掉 (n-m)! 后，把剩下的因子逐个乘进去、除掉 */
//    for (i = 1; i <= m; i++)
//        c = c * (n - m + i) / i;
//    printf("%lld\n", c);
//    return 0;
//}
#include <stdio.h>
int main(void)
{
    int n, k, i, j, x;
    int a[1000];
    int scale[1000];
    int count = 0;
    long long joined;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        /* 预先算好 a[i] 放在后面时，需要乘多少 */
        x = a[i];
        scale[i] = 1;
        while (x > 0)
        {
            scale[i] *= 10;
            x /= 10;
        }
    }
    scanf("%d", &k);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (i == j)
                continue;  /* 同一个数只能选一次 */

            joined = (long long)a[i] * scale[j] + a[j];

            if (joined % k == 0)
                count++;
        }
    }
    printf("%d\n", count);
    return 0;
}