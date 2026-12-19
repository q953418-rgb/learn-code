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

//#include <stdio.h>
//
//int main(void)
//{
//    float a, b;
//    char op;
//
//    printf("input:");
//    scanf("%f", &a);
//    while (scanf(" %c", &op) == 1)
//    {
//        if (op == '=')
//            break;
//        scanf("%f", &b);
//        switch (op)
//        {
//        case '+':
//            a = a + b;
//            break;
//        case '-':
//            a = a - b;
//            break;
//        case '*':
//            a = a * b;
//            break;
//        case '/':
//            if (b == 0)
//            {
//                printf("no 0\n");
//                return 0;
//            }
//            a = a / b;
//            break;
//        default:
//         printf("cuowu\n");
//            return 0;
//        } }
//    printf("%g\n", a);
//    return 0;
//}
//#include<stdio.h>
//int main() 
//{
//	int a, b, c;
//	for (a = 1;a <=10;a+=6)
//	{
//		for (b = 0;b <=100;b++)
//		{
//			for (c = 0;c <=200;c++)
//			{
//				if ((a*100+b*10+c)== a * a * a + b * b * b + c * c * c)
//				{
//					printf("%d\n",a * 100 + b * 10 + c);
//				}
//			}
//		}
//	}
//	return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int a, b, c;
//    int count = 0;
//
//    for (a = 0; a <= 8; a++)
//    {
//        for (b = 0; b <= 52; b++)
//        {
//            for (c = 0; c <= 50; c++)
//            {
//                if (6 * a + b + c == 52 &&
//                    10 * a + b + 2 * c == 100)
//                {
//                    printf("A5：%d本，B5：%d本，16K：%d本\n", 6 * a, b, c);
//                    count++;
//                }
//            }
//        }
//    }
//    printf("共有%d组解\n", count);
//
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int s = 0;
//	int n = 1;
//	int j = 0;
//	int i = 0;
//	for (i = 1;i <= 7;i++)
//	{
//		n = n * i;
//		s = s + n;
//		
//			
//	}
//	printf("%d", s);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int s = 0; int n = 1; int j = 0; int i = 0;
// for (i = 1;i <= 7;i++)
//	{
//		n = 1; for (j = 1;j <= i;j++)
//		{
//			n = n * j;
//		}
//		s = s + n;
//	}
//	printf("%d", s); return 0;
//}
//#include<stdio.h>
//int fun()
//{
//	int i = 0;
//	int j = 0;
//	int n = 0;
//	int s = 0;
//	for (i = 1;i <= 7;i++)
//	{
//		n = 1;
//		for (j = 1;j <= i;j++)
//
//		{
//			n = n * j;
//		}
//		s = s + n;
//	}
//	return s;
//}
//
//int main()
//{
//	int s = 0;
//	s = fun();
//	printf("%d", s); 
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	int count = 0;
//	int temp = 0;
//	int s = 0;
//	printf("input:");
//	scanf("%d", &n);
//	temp = n;
//	while (temp!= 0)
//	{
//		temp = temp / 10;
//		count++;
//	}
//	printf("%d位数\n", count);
//	temp = n;
//	while (temp != 0)
//	{
//		s = s + temp % 10;
//		temp /= 10;
//
//	}
//	printf("%d\n", s);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int count = 0;
//	int sum = 0;
//	for (i = 1;i <= 1000;i++)
//	{
//		sum = 0;
//		for (j = 1;j < i;j++)
//		{
//			if (i % j == 0)
//				sum = sum + j;
//		}
//		if (sum == i)
//		{
//			printf("%d\n", i);
//			count++;
//		}
//		if (count == 3)
//			break;
//	}
//	return 0;
//}
//#include <stdio.h>
//
//int main()
//{
//    int gy, gb, n, m;
//    scanf("%d%d", &n, &m);
//    for (gy = m; gy >= 1; gy--)
//    {
//        if (n % gy == 0 && m % gy == 0)
//            break;
//    }
//    for (gb = m; ; gb++)
//    {
//        if (gb % n == 0 && gb % m == 0)
//            break;
//    }
//    printf("最大公约数是：%d\n", gy);
//    printf("最小公倍数是：%d\n", gb);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double p = 0;
//	int i = 0;
//	int a = 2;
//	double  n = 0;
//	int x = 0;
//	scanf("%d", &x);
//	for (i = 0;i < x;i++)
//	{
//		n = n * 10 + 2;
//		p = p + n;
//
//
//	}
//	printf("%f", p);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double s = 0;
//	double i = 0;
//	int flag = 1;
//	for(i=1.0;i<100;i++,flag*=-1)
//	{
//		s = s + (2 * i - 1) / (2 * i + 1)* flag;	
//	}
//	printf("%f", s);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i=2;i<=8;i+=2)
//	{
//		for (j=1;j<=4;j++)
//		{
//			printf("%d\t", i * j);
//
//		}
//		printf("\n");
//	}
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	
//	int k = 0;
//	for (i=500;i<=600;i++)
//	{
//		int flag = 0;
//		for (j = 2;j<i;j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 1;
//				break;
//			}
//		}
//		if (flag == 0)
//		{
//			printf("%d ", i);
//			k++;
//		}
//	
//		if (k % 5 == 0)
//			printf("\n");
//	}
//	return 0;
//}
//#include <stdio.h>
//
//int main()
//{
//    int sunny;
//    int rainy;
//
//    for (sunny = 0; sunny <= 8; sunny++)
//    {
//        rainy = 8 - sunny;
//
//        if (20 * sunny + 12 * rainy == 112)
//        {
//            printf("晴天 %d 天，雨天 %d 天\n", sunny, rainy);
//            break;
//        }
//    }
//
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int b = 0;
//    char c[10] = { 0 };
//    char* p = c;  // 用 p 接住 c 转换后的首元素地址，方便观察
//
//    if (scanf("%d%11s", &b, c) == 2)
//    {
//        printf("b = %d, c = %s\n", b, c);
//    }
//
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int a[12];
//    for (int i = 0; i < 12; i++)
//    {
//        scanf("%d", &a[i]);
//    }
//    for (int i = 0; i < 12; i++)
//    {
//        printf("%d", a[i]);
//        if ((i + 1) % 4 == 0)
//            putchar('\n');
//        else
//            putchar(' ');
//    }
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    double score[5];
//    double sum = 0.0;
//    printf("请输入 5 个学生的成绩：\n");
//
//    for (int i = 0; i < 5; i++)
//    {
//       scanf("%lf", &score[i]);
//        sum += score[i];
//    }
//    double average = sum / 5;
//    printf("平均分 = %.2f\n", average);
//    return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int arr[] = { 8, 3, 6, 3, 9 };
//    int len = sizeof(arr) / sizeof(arr[0]);
//    int num;
//    int i;
//
//    if (scanf("%d", &num) != 1)
//    {
//        return 0;
//    }
//
//    for (i = 0; i < len; i++)
//    {
//        if (arr[i] == num)
//        {
//            printf("%d\n", i + 1);
//            break;
//        }
//    }
//
//    if (i == len)
//    {
//        printf("not found\n");
//    }
//
//    return 0;
//}
//#include <stdio.h>
//void print_arr(const int *arr, int n)
//{
//    int i;
//
//    for (i = 0; i < n; i++)
//    {
//        printf("%d ", arr[i]);
//    }
//    printf("\n");
//}
//int main(void)
//{
//    int arr[101];
//    int n, x, i, j, temp;
//    printf("Enter the number of elements (1-100): ");
//    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
//    {
//        return 0;
//    }
//
//    printf("Enter %d integers: ", n);
//    for (i = 0; i < n; i++)
//    {
//        if (scanf("%d", &arr[i]) != 1)
//        {
//            return 0;
//        }
//    }
//    for (i = 0; i < n - 1; i++)
//    {
//        for (j = 0; j < n - 1 - i; j++)
//        {
//            if (arr[j] > arr[j + 1])
//            {
//                temp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = temp;
//            }
//        }
//    }
//
//    printf("After sorting: ");
//    print_arr(arr, n);
//
//    printf("Enter x: ");
//    if (scanf("%d", &x) != 1)
//    {
//        return 0;
//    }
//    i = n - 1;
//    while (i >= 0 && arr[i] > x)
//    {
//        arr[i + 1] = arr[i];
//        i--;
//    }
//    arr[i + 1] = x;
//    printf("After insertion: ");
//    print_arr(arr, n + 1);
//    return 0;
//}
//#include <stdio.h>
//
//void sort(int arr[], int n)
//{
//    int i, j, temp;
//
//    for (i = 0; i < n - 1; i++)
//    {
//        for (j = 0; j < n - 1 - i; j++)
//        {
//            if (arr[j] > arr[j + 1])
//            {
//                temp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = temp;
//            }
//        }
//    }
//}
//
//int main(void)
//{
//    int arr[101];
//    int n, i, x;
//    printf("Enter n (1-100): ");
//    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
//        return 0;
//    printf("Enter %d integers: ", n);
//    for (i = 0; i < n; i++)
//    {
//        if (scanf("%d", &arr[i]) != 1)
//            return 0;
//    }
//    sort(arr, n);
//    printf("Sorted: ");
//    for (i = 0; i < n; i++)
//        printf("%d ", arr[i]);
//    printf("\n");
//
//    printf("Enter x: ");
//    if (scanf("%d", &x) != 1)
//        return 0;
//    i = n - 1;
//    while (i >= 0 && arr[i] > x)
//    {
//        arr[i + 1] = arr[i];
//        i--;
//    }
//    arr[i + 1] = x;
//    n++;
//    printf("After insertion: ");
//    for (i = 0; i < n; i++)
//        printf("%d ", arr[i]);
//    printf("\n");
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int score[5][3];
//    double avg[5];
//    int i, j, sum;
//    for (i = 0; i < 5; i++)
//    {
//        printf("Student %d (math physics ethics): ", i + 1);
//        for (j = 0; j < 3; j++)
//        {
//            if (scanf("%d", &score[i][j]) != 1)
//            {
//                return 0;
//            }
//        }
//    }
//    for (i = 0; i < 5; i++)
//    {
//        sum = 0;
//        for (j = 0; j < 3; j++)
//        {
//            sum += score[i][j];
//        }
//        avg[i] = sum / 3.0;
//    }
//    for (i = 0; i < 5; i++)
//    {
//        printf("Student %d average = %.2f\n", i + 1, avg[i]);
//    }
//    return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char a[10] = "abce345de";
//	char b[20];
//	int count = 0;
//	//int len = sizeof(a) / sizeof(a[0]);
//	int i ,j= 0;
//	    for (i = 0;a[i]!='\0';i++)
//		{
//			b[i] = a[i];
//		}
//		for (j = 0;a[j] != '\0';j++, i++)
//		{
//			b[i] = a[j];
//		}
//		b[i] = '\0';
//		printf("%s\n", b);
//	char ch = getchar();
//	for (i = 0;b[i] != '\0';i++)
//	{
//		if (ch == b[i])
//			count++;
//	}
//	printf("%d", count);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char str1[100], str2[100];
//	int i = 0;
//	int j = 0;
//	scanf("%s", &str1);
//	for (i = 0;str1[i] != '\0';i++)
//	{
//		if (str1[i] != '*')
//		{
//			str2[j] = str1[i];
//			j++;
//		}
//		str2[j] = '\0';
//	}
//	printf("%s", str2);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int count = 0;
//	int a[20];
//	for (i = 0;i < 12;i++)
//	{
//		scanf("%d", &a[i]);
//		count++;
//	}
//	
//	for (i = 0;i < 12;i++)
//	{
//		printf("%d ",a[i]);
//		count++;
//		if (count % 4 == 0)
//			printf("\n");
//	}
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	float a[5];
//	double sum=0;
//	double avg=0;
//	for (i = 0;i < 5;i++)
//	{
//		scanf("%f", &a[i]);
//		sum += a[i];
//	}
//	avg = sum / 5;
//	printf("%f", avg);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i,j = 0;
//	int pri[100];
//	int  count=0;
//	for (i = 1;i <= 100;i++)
//	{
//		for (j = 2;j < i;j++)
//		{
//			if (i % j == 0)
//				break;
//		}
//		if (i == j)
//		{
//			printf("%d\t", i);
//			count++;
//			if (count % 5 == 0)
//				printf("\n");
//		}
//		
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr[5] = { 8,4,5,9,2 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	int num;
//	int i = 0;
//	if (scanf("%d", &num) != 1)
//	{
//		return 0;
//	}
//	for (i = 0;i < len;i++)
//	{
//		if (arr[i] == num)
//		{
//			printf("%d", i + 1);
//			break;
//		}
//	}
//	if (i == len)
//		printf("not found");
//		return 0;
//}
//#include<stdio.h>
//int* bubblesort(int* arr,int len)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0;i < len - 1;i++)
//	{
//		for(j=0;j<len-i-1;j++)
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = 0;
//				temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//	}
//	return arr;
//}
// int sort(int* arr, int n,int len)
//{
//	int i = len - 1;  // 从最后一个有效元素开始
//	while (i >= 0 && arr[i] > n)
//	{
//		arr[i + 1] = arr[i];  // 当前元素右移一格
//		i--;
//	}
//	arr[i + 1] = n;
//	return len + 1;
//}
//int main()
//{
//	int arr[6] = { 8,4,5,9,2 };
//	int len = 5;
//	for (int i = 0;i < len;i++)
//	{
//		printf("%d", arr[i]);
//	}
//	printf("\n");
//    int*p= bubblesort(arr,len);
//	for (int i = 0;i < len;i++)
//	{
//		printf("%d", arr[i]);
//	}
//	printf("\n");
//	int n = 0;
//	if (scanf("%d", &n) != 1)
//	{
//		return 0;
//	}
//	int c =sort(arr, n,len);
//	for (int i = 0; i < c; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//		return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double arr[5][3];
//	double num = 0;
//	double avg[5] = {0};
//	for (int i = 0;i < 5;i++)
//	{
//		num = 0;
//		for (int j = 0;j < 3;j++)
//		{
//			scanf("%lf",&arr[i][j]);
//			num += arr[i][j];
//		}
//		avg[i] = num / 3;
//		printf("%lf", avg[i]);
//		printf("\n");
//	}
//		return 0;
//}
//#include<stdio.h>
//int judge(int x)
//{
//	int i = 0;
//	int count = 0;
//	for (i = 1;i < x;i++)
//	{
//		if (x % i == 0)
//		{
//			count = count + i;
//		}
//	}
//	if (count == x)
//		return 1;
//	else
//		return 0;
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int r=judge(n);
//	if (r == 1)
//		printf("shi");
//	else
//		printf("bushi");
//	return 0;
//}
//#include<stdio.h>
//int fun(int x)
//{
//	if (x < 0)
//		return -1;
//	else if (x == 0)
//		return 0;
//	else
//		return 1;
//}
//int main()
//{
//	int x, y;
//	printf("x:");
//	scanf("%d", &x);
//	 y=fun(x);
//	printf("x=%d,y=%d\n", x, y);
//
//	return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int fun(int, int), a, b, c;
//
//    printf("Input\n");
//    scanf("%d%d", &a, &b);
//
//    c = fun(a, b);
//
//    printf("%d\n", c);
//    return 0;
//}
//
//int fun(int i, int j)
//{
//    return j / 10 * 1000
//        + i % 10 * 100
//        + j % 10 * 10
//        + i / 10;
//}
//#include <stdio.h>
//
//int fun(void)
//{
//    int i, n = 0;
//
//    for (i = 1; i <= 1000; i++)
//    {
//        if ((i % 7 == 0 && i % 11 != 0) ||
//            (i % 11 == 0 && i % 7 != 0))
//        {
//            n++;
//        }
//    }
//    return n;
//}
//int main(void)
//{
//    printf("%d\n", fun());
//    return 0;
//}
//#include <stdio.h>
//
//float fun(int x)
//{
//    int sum = 1;
//    if (x == 0)
//        return 1;
// 
//    for (int i = 1;i <= x;i++)
//    {
//        sum *= i;
//   }
//    return sum;
//   
//}
//int main(void)
//{
//    int n,m ;
//    scanf("%d%d", &m, &n);
//    if (m <= n)
//    {
//        printf("请重新输入:");
//        scanf("%d%d", &m, &n);
//    }
//    float r = fun(m) / (fun(n) * fun(m - n));
//    printf("%f\n",r);
//    return 0;
////}
//#include <stdio.h>
//double fun3(int x)
//{
//    int i;
//    int sign = 1;
//    double sum = 0.0;
//    for (i = 1; i <= x; i++)
//    {
//        sum += sign * (2.0 * i - 1) / (2 * i + 1);
//        sign = -sign;
//    }
//    return sum;
//}
//int main(void)
//{
//    int x;
//    double result;
//    scanf("%d", &x);
//    result = fun3(x);
//    printf("%.6f\n", result);
//    return 0;
//}
//#include <stdio.h>
//
//char turn(int n, char ch)
//{
//    if (n)  
//    {
//        if (ch >= 'a' && ch <= 'z')
//        {
//            ch = ch - 'a' + 'A';
//        }
//    }
//    else    
//    {
//        if (ch >= 'A' && ch <= 'Z')
//        {
//            ch = ch - 'A' + 'a';
//        }
//    }
//
//    return ch;
//}
//int main(void)
//{
//    int n;
//    int i;
//    char str[100];
//    printf("请输入转换方式：\n");
//    scanf("%d", &n);
//    printf("请输入字符串：\n");
//    scanf("%99s", str);
//    for (i = 0; str[i] != '\0'; i++)
//    {
//        str[i] = turn(n, str[i]);
//    }
//    printf("%s\n", str);
//    return 0;
//}
//#include <stdio.h>
//
//void top(void)
//{
//    printf("   *     *  \n");
//    printf("  ***   ***  \n");
//    printf(" ***** ***** \n");
//    printf("*************\n");
//}
//
//void bottom(void)
//{
//    printf(" *********** \n");
//    printf("  *********  \n");
//    printf("   *******   \n");
//    printf("    *****    \n");
//    printf("     ***     \n");
//    printf("      *      \n");
//}
//int main(void)
//{
//    top();
//    bottom();
//    return 0;
//}
//#include<stdio.h>
//int add(int i)
//{
//	int j = 1;
//	int sum = 0;
//	for (j = 1;j <= i;j++)
//	{
//		sum = sum + j;
//
//	}
//	return sum;
//}
//int mul(int n)
//{
//	int m = 1;
//	int i = 0;
//	for (i = 1;i <= n;i++)
//	{
//		m = m * add(i);
//	}
//	return m;
//}
//int main()
//{
//	int n = 0;
//	int add = 0;
//	scanf("%d", &n);
//
//	printf("%d",mul(n));
//	return 0;
//}
//#include <stdio.h>
//int add(int x)
//{
//    if (x <= 0) 
//    {
//        return 0;
//    }
//    if (x == 1)
//    {
//        return 1;
//    }
//    return x + add(x - 1);
//}
//int mul(int n)
//{
//    if (n <= 1)
//    {
//        return 1;
//    }
//    return mul(n - 1) * add(n);
//}
//int main() 
//{
//    int n;
//    scanf("%d", &n);
//    printf("%d\n", mul(n));
//    return 0;
//}
//#include <stdio.h>
//#define FUN(x) ((x) * (x) - 2 * (x) + 6)
//int main()
//{
//	int a;
//	scanf("%d", &a);
//	printf("%d\n", FUN(a));
//	printf("%d\n", FUN(a + 1));
//	return 0;
//}
//#include<stdio.h>
//float sum(n)
//{
//	int s = 0;
//	if (n == 11)
//	{
//		return 0.11f;
//	}
//	else
//		if (n == 10)
//		{
//			return 1.1f;
//		}
//		return sum(n+2) + sum(n + 1);
//}
//int main()
//{
//	int x = 0;
//	for (x = 1; x <= 11; x++)
//	{
//		printf("第%d名客户获得：%.2f元\n", x, sum(x));
//	}
//	return 0;
//}
//#include<stdio.h>
//int funmax(double *arr,int x)
//{
//	int  max = 0;
//	for (int j = 0;j < x;j++)
//	{
//		if (arr[j] > arr[max])
//		{
//			max = j;
//		}
//	}
//	return max;
//}
//int main()
//{
//	double arr[5];
//	int i = 0;
//	printf("input(5):");
//	for (i = 0;i < 5;i++)
//	{
//		scanf("%lf", &arr[i]);
//	}
//	int r=funmax(arr,5);
//	printf("%d", r);
//	return 0;
//}
//#include<stdio.h>
//int fun(int n)
//{
//	int sum = 0;
//	int i = 0;
//	int j = 0;
//	for (i = 2;i <n ;i++)
//	{
//		for (j = 2;j < i;j++)
//		{
//			if (i % j == 0)
//			{
//				break;
//			}
//		}
//		if (j == i)
//			sum++;
//}
//	return sum ;
//}
//
//int main()
//{
//	int n = 0;
//	printf("input:");
//	scanf("%d", &n);
//	printf("%d",fun(n));
//	
//	return 0;
//}
//#include <stdio.h>
//void hanoi(int n, char from, char temp, char to)
//{
//    if (n == 1)
//    {
//        printf("将第1个盘子从 %c 移到 %c\n", from, to);
//    }
//    else
//    {
//    
//        hanoi(n - 1, from, to, temp);
//        printf("将第%d个盘子从 %c 移到 %c\n", n, from, to);
//        hanoi(n - 1, temp, from, to);
//    }
//}
//int main(void)
//{
//    int n = 0;
//    printf("请输入盘子数量：");
//    scanf("%d", &n);
//    hanoi(n, 'A', 'B', 'C');
//    return 0;
//}
//#include <stdio.h>
//
//void tur(int n, char st[])
//{
//    int i = 0;
//
//    while (st[i] != '\0')
//    {
//        if (n) 
//        {
//            if (st[i] >= 'a' && st[i] <= 'z')
//            {
//                st[i] = st[i] - 'a' + 'A';
//            }
//        }
//        else    
//        {
//            if (st[i] >= 'A' && st[i] <= 'Z')
//            {
//                st[i] = st[i] - 'A' + 'a';
//            }
//        }
//
//        i++;
//    }
//}
//
//int main(void)
//{
//    int n = 0;
//    char st[100];
//    printf("请输入字符串：");
//    fgets(st, sizeof(st), stdin);
//    printf("请输入转换方式（非0转大写，0转小写）：");
//    scanf("%d", &n);
//    tur(n, st);
//    printf("转换结果：%s", st);
//
//    return 0;
//}
//#include <stdio.h>
//void tur(int n,  char st[], char dest[])
//{
//    int i = 0;
//
//    while (st[i] != '\0')
//    {
//       
//        if (n)  
//        {
//            if (st[i] >= 'a' && st[i] <= 'z')
//            {
//                st[i] = st[i] - 'a' + 'A';
//            }
//        }
//        else    
//        {
//            if (st[i] >= 'A' && st[i] <= 'Z')
//            {
//                st[i] = st[i] - 'A' + 'a';
//            }
//        }
//         dest[i] = st[i];  
//        i++;
//    }
//
//    dest[i] = '\0';  
//}
//int main(void)
//{
//    int n = 0;
//    char st[100];
//    char dest[100];
//    printf("请输入字符串：");
//    scanf("%99s", st);
//    printf("请输入转换方式（非0转大写，0转小写）：");
//    scanf("%d", &n);
//    tur(n, st, dest);
//    printf("转换结果：%s", dest);
//    return 0;
//}
//#include<stdio.h>
//void sort(int n,double* st)
//{
//    int i = 0;
//    int j = 0;
//    int min = 0;
//    double temp = 0;
//    for (i = 0;i < n - 1;i++)
//    {
//        min = i;
//        for (j = i + 1;j < n;j++)
//        {
//            if (st[j] < st[min])
//            {
//                min = j;
//            }
//            if (min != i)
//            {
//                temp = st[i];
//                st[i] = st[min];
//                st[min] = temp;
//
//            }
//
//        }
//
//
//    }
//
//}
//int main(void)
//{
//    int n = 0;
//    double st[100];
//
//    printf("请输入：");
//    for (n = 0;n < 5;n++)
//    {
//        scanf("%lf", &st[n]);
//    }
//    sort(5, st);
//    for (int i = 0; i < 5; i++)
//    {
//        printf("%lf ", st[i]);
//    }
//    return 0;
//}
//#include <stdio.h>
//
//#define M 3
//#define N 4
//
//void fine_min(int aa[][N], int pp[], int n)
//{
//    int i, j;
//
//    for (i = 0; i < n; i++) 
//    {
//        pp[i] = aa[i][0]; 
//
//        for (j = 1; j < N; j++) 
//        {
//            if (aa[i][j] < pp[i])
//            {
//                pp[i] = aa[i][j]; 
//            }
//        }
//    }
//}
//
//int main(void)
//{
//    int aa[M][N];
//    int pp[M];
//    int i, j;
//
//    printf("请输入3行4列整数：\n");
//    for (i = 0; i < M; i++)
//    {
//        for (j = 0; j < N; j++)
//        {
//            scanf("%d", &aa[i][j]);
//        }
//    }
//    fine_min(aa, pp, M);
//    printf("每行的最小值为：\n");
//    for (i = 0; i < M; i++)
//    {
//        printf("%d ", pp[i]);
//    }
//    return 0;
//}
//#include <stdio.h>
//
//int cont_str(char staa[], char stbb[])
//{
//    int i, j;
//    int count = 0;
//    for (i = 0; stbb[i] != '\0'; i++)
//    {
//        for (j = 0; staa[j] != '\0'; j++)
//        {
//            if (stbb[i + j] != staa[j])
//                break;
//        }
//        if (staa[j] == '\0')
//            count++;
//    }
//    return count;
//}
//int main(void)
//{
//    char staa[4];  
//    char stbb[31]; 
//    int count;
//    scanf("%3s", staa);
//    scanf("%30s", stbb);
//    count = cont_str(staa, stbb);
//    printf("%d\n", count);
//    return 0;
//}
//#include <stdio.h>
//
//int main()
//{
//    float f[4][4] = {
//        {1, 2, 3, 4},
//        {5, 6, 7, 8},
//        {9, 10, 11, 12},
//        {13, 14, 15, 16}
//    };
//
//    int i, j;
//
//    scanf("%d%d", &i, &j);
//
//    if (i < 0 || i >= 4 || j < 0 || j >= 4)
//        return 1;
//    printf("%p\n", (void*)&f[0][0]);
//    printf("%p\n", (void*)f[0]);
//    printf("%p\n", (void*)*f);
//    printf("%f\n", f[i][j]);
//    printf("%f\n", *(f[i] + j));
//    printf("%f\n", *(*(f + i) + j));
//    printf("%p\n", (void*)&f[i][j]);
//    printf("%p\n", (void*)(f[i] + j));
//    printf("%p\n", (void*)(*(f + i) + j));
//
//    return 0;
//}
//#include <stdio.h>
//
//#define STUDENTS 4
//#define COURSES 5
//
//// 1. 求每位同学平均分，保存在 aver[4]
//void calc_aver(int* psc, int* pa) {
//    int i, j;
//    for (i = 0; i < STUDENTS; i++) {
//        int sum = 0;
//        for (j = 0; j < COURSES; j++) {
//            sum += *(psc + i * COURSES + j);
//        }
//        pa[i] = sum / COURSES; // 若需小数可改 aver 为 float/double
//    }
//}
//
//// 2. 求第一门课程平均分，并输出课程名称和分数
//void av1(char (*pco)[10], int* psc) {
//    int i, sum = 0;
//    for (i = 0; i < STUDENTS; i++) {
//        sum += *(psc + i * COURSES + 0);
//    }
//    printf("Course: %s, Average: %.2f\n", pco[0], (double)sum / STUDENTS);
//}
//
//// 3. 找出有两门以上（> 2 门）课程不及格（< 60）的学生，输出学号、全部成绩及平均分
//void fal2(char cou[COURSES][10], int num[], int* pscore, int aver[]) {
//    int i, j;
//    (void)cou;
//    printf("\nStudents failing more than 2 courses:\n");
//    for (i = 0; i < STUDENTS; i++) {
//        int fail_cnt = 0;
//        for (j = 0; j < COURSES; j++) {
//            if (*(pscore + i * COURSES + j) < 60) {
//                fail_cnt++;
//            }
//        }
//        if (fail_cnt > 2) {
//            printf("ID: %d | Scores:", num[i]);
//            for (j = 0; j < COURSES; j++) {
//                printf(" %d", *(pscore + i * COURSES + j));
//            }
//            printf(" | Avg: %d\n", aver[i]);
//        }
//    }
//}
//
//// 4. 找出平均成绩 >= 90 或全部课程成绩 >= 85 的学生并输出
//void good(char cou[COURSES][10], int num[], int* pscore, int aver[]) {
//    int i, j;
//    (void)cou;
//    printf("\nExcellent students (avg >= 90 or all scores >= 85):\n");
//    for (i = 0; i < STUDENTS; i++) {
//        int all_ge_85 = 1;
//        for (j = 0; j < COURSES; j++) {
//            if (*(pscore + i * COURSES + j) < 85) {
//                all_ge_85 = 0;
//            }
//        }
//        if (aver[i] >= 90 || all_ge_85) {
//            printf("ID: %d | Scores:", num[i]);
//            for (j = 0; j < COURSES; j++) {
//                printf(" %d", *(pscore + i * COURSES + j));
//            }
//            printf(" | Avg: %d\n", aver[i]);
//        }
//    }
//}
//
//int main(void) {
//    char course[COURSES][10] = { "Math", "CProg", "English", "Physics", "History" };
//    int num[STUDENTS] = { 1001, 1002, 1003, 1004 };
//    int score[STUDENTS][COURSES] = {
//        { 92, 95, 90, 91, 94 },
//        { 50, 55, 58, 45, 80 },
//        { 86, 88, 87, 89, 85 },
//        { 75, 80, 70, 68, 72 }
//    };
//    int aver[STUDENTS];
//    int* pscore = &score[0][0];
//    char (*pcourse)[10] = course;
//
//    calc_aver(pscore, aver);
//    av1(pcourse, pscore);
//    fal2(course, num, pscore, aver);
//    good(course, num, pscore, aver);
//
//    return 0;
//}
#include <stdio.h>
#include <stdlib.h>

#define LEN sizeof(struct Stu)

struct Stu
{
    int num;
    float score;
    struct Stu* next;
};

int main()
{
    struct Stu* head, * p1, * p2;
    int n = 0;

    head = NULL;

    p1 = p2 = (struct Stu*)malloc(LEN);

    if (p1 == NULL)
        return 1;

    printf("num score\n");
    if (scanf("%d%f", &p1->num, &p1->score) != 2)
    {
        free(p1);
        return 1;
    }

    while (p1->num != 0)
    {
        n++;

        if (n == 1)
            head = p1;
        else
            p2->next = p1;

        p2 = p1;

        p1 = (struct Stu*)malloc(LEN);

        if (p1 == NULL)
            break;

        printf("num score\n");

        if (scanf("%d%f", &p1->num, &p1->score) != 2)
            break;
    }

    free(p1);

    if (head != NULL)
    {
        p2->next = NULL;

        p1 = head;

        do
        {
            printf("num%d,score%f\n",
                p1->num, p1->score);

            p1 = p1->next;

        } while (p1 != NULL);
    }

    while (head != NULL)
    {
        p1 = head;
        head = head->next;
        free(p1);
    }

    return 0;
}