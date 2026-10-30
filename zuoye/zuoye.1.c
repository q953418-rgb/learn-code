#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int s = 0;
//	int x = 0;
//	int y = 0;
//	int a = 1;
//	int b = 1;
//	printf("input:");
//	scanf("%d%d", &x, &y);
//	for (i = 1;i <=10;i++)
//	{
//		a = a * 2;
//		b = b * 3;
//		s = s + (x + a) * (y + b);
//	}
//	printf("%d", s);
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int s = 0;
//    int n = 0;
//    int i = 0;
//    printf("input:");
//    scanf("%d", &n);
//    for (i = 1;i <n;i++)
//    {
//        if (n % i == 0)
//            s = s + i;
//    }
//    if (s == i)
//        printf("yes");
//    else
//        printf("no");
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int n, i;
//    int sum = 0;
//    for (n=100;n<=200;n++)
//    {
//        for (i = 2; i <n; i++)
//        {
//            if (n % i == 0)
//            {
//                break;
//            }
//        }
//        if (i == n)
//        {
//            printf("%d\n", n);
//            sum++;
//        }
//    }
//    printf("%d", sum);
//    return 0;
//}
//#include<stdio.h>
//int main() 
//{
//	int i, j;
//	for (i = 1;i <= 9;i++)
//	{
//		for (j = 1;j <= i;j++)
//		{
//			printf("%d*%d=%d\t", i, j, i * j);
//		}
//		printf("\n");
//	}
//
//	return 0;
//}
//#include<stdio.h>
//int main() 
//{
//	int i=0,temp=0;
//	double s = 1;
//	for (i = 1;i <= 10;i++)
//	{
//		temp += i;
//		s = s * temp;
//	}
//	printf("%.1f", s);
//	return 0;
//#include<stdio.h>
//int main() 
//{
//	int i=0,temp=0;
//	double s = 1;
//	for (i = 1;i <= 10;i++)
//	{
//		temp += i;
//		s = s * temp;
//	}
//	printf("%.1f", s);
//	return 0;
//}
//}
//#include<stdio.h>
//int main() 
//{
//	int a, b, c,n;
//	for(n=100;n<1000;n++)
//	{
//		a = n % 10;
//		b = n / 10 % 10;
//		c = n / 100;
//		if (n == a * a * a + b * b * b + c * c * c)
//		{
//			printf("%d\n", n);
//		}
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	int arr[10] = { 0 };
//	int temp = 0;
//	int i = 0;
//	int count = 0;
//	int flag = 0;
//	printf("input:");
//	scanf("%d", &n);
//	temp = n;
//	while (temp)
//	{
//		arr[i] = temp % 10;
//		temp /= 10;
//		count++;
//		i++;
//	}
//	for (i = 0;i < (count / 2);i++)
//	{
//		if (arr[i] != arr[count - 1 - i])
//		{
//			flag = 1;
//		}
//	}
//	if (flag == 0)
//	{
//		printf("yes\n");
//	}
//	else
//		printf("no\n");
//	return 0;
//}

#include <stdio.h>

int main(void)
{
    float a, b;
    char op;

    printf("input:");
    scanf("%f", &a);
    while (scanf(" %c", &op) == 1)
    {
        if (op == '=')
            break;
        scanf("%f", &b);
        switch (op)
        {
        case '+':
            a = a + b;
            break;
        case '-':
            a = a - b;
            break;
        case '*':
            a = a * b;
            break;
        case '/':
            if (b == 0)
            {
                printf("no 0\n");
                return 0;
            }
            a = a / b;
            break;
        default:
         printf("cuowu\n");
            return 0;
        } }
    printf("%g\n", a);
    return 0;
}