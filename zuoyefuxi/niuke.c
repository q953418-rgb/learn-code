#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//    int n = 0;
//    int i = 0;
//    while (scanf("%d", &n) != EOF)
//    {
//        for (i = 0;i < n;i++)
//            printf("*");
//        printf("\n");
//
//    }
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 1;i < 100;i++)
//	{
//		if (i % 3 == 0)
//			printf("%d ", i);
//	}
//	return 0;
//
////}
//#include <stdio.h>
//int main()
//{
//	int a,b,c = 0;
//	scanf("%d %d %d",&a,&b,&c); 
//	int temp = 0;
//	if (a < b)
//	{
//	    temp = a;
//		a = b;
//		b = temp;
//	}
//	if (a < c)
//	{
//		temp = a;
//		a = c;
//		c = temp;
//	}
//	if (b<c)
//	{
//		temp = c;
//		c = b;
//		b = temp;
//	}
//	printf("%d %d %d",a,b,c);
//	return 0;
//
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (int i=1;i<=9;i++)
//	{
//		for (j = 1;j <= i;j++)
//		{
//			printf("%d*%d=%d\t", i, j, i * j);
//		}
//		printf("\n");
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int max = 0;
//	int i = 0;
//	int arr[10] = { 0 };
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	max = arr[0];
//	for (i = 0;i < 10;i++)
//	{
//		if (max < arr[i])
//				max = arr[i];
//	}
//	printf("%d", max);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	float s = 0;
//	for (i = 1;i <=100;i++)
//	{
//		if (i % 2 == 0)
//		{
//			s = s - 1.0 / i;
//		}
//		else
//		{
//			s = s + 1.0 / i;
//		}
//	}
//	printf("%lf", s);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int count = 0;
//	for (int i = 1;i <= 100;i++)
//	{
//		if (i % 10 == 9)
//			count++;
//		if (i / 10 == 9)
//			count++;
//	}
//	printf("%d", count);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i, j;
//	int flaot = 0;
//	for (i = 100;i <= 200;i++)
//	{
//		flaot = 0;
//		for (j = 2;j < i;j++)
//		{
//			if (i % j == 0)
//				flaot = 1;
//			if (flaot == 1)
//				break;
//		}
//        if(i==j)
//			printf("%d ", i);
//	}
//	
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d %d", &a, &b);
//	while (c = a % b)
//	{
//		a = b;
//		b = c;
//	}       
//
//	printf("%d\n", b);
//	return 0;
//}
//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//void menu()
//{
//        printf("**************************\n");
//        printf("********1.猜数字*******\n");
//        printf("********0.退出游戏*******\n");
//        printf("**************************\n");
//}
//void game()
//{
//    int guess = 0;
//  
//    int r = rand() % 100 + 1;
//    while (1)
//    {
//        scanf("%d", &guess);
//        if (guess == r)
//        {
//            printf("恭喜你，猜对了\n");
//            break;
//        }
//        else if (guess < r)
//            printf("猜小了\n");
//        else
//            printf("猜大了\n");
//    }
//}
//int main()
//{
//    int input = 0;
//    srand((unsigned int)time(NULL));
//    do
//    {
//        menu();
//        printf("请输入数字：\n");
//        scanf("%d", &input);
//        if (input == 1)
//            game();
//        else if (input == 0)
//        {
//            printf("退出游戏\n");
//            break;
//        }
//        else
//            printf("输入错误，重新输入\n");
//        break;
//    }
//    while (input);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int a = 0;
//    int b = 0;
//    int c = 0;
//    a > 0&&a<10;
//    b > 0&&b<10;
//    c > 0&&c<10;
//    while (scanf("%d %d %d", &a, &b, &c) != EOF)
//    {
//
//        if (a + b > c && a + c > b && b + c > a)
//        {
//            if (a == b && b == c)
//                printf("Equilateral triangle!\n");
//            else if ((a == b) && (b != c) || (c == b) && (b != a) || (a == c) && (b != c))
//                printf("Isosceles triangle!\n");
//            else if (a != b && b != c)
//                printf("Ordinary triangle!\n");
//        }
//        else
//            printf("Not a triangle!\n");
//    }
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    int sum = 0;
//    int arr[10] = { 0 };
//    for (i = 0;i < 10;i++)
//    {
//        scanf("%d", &arr[i]);
//        sum = sum + arr[i];
//    }
//    double ping = sum / 10.0;
//    printf("%lf", ping);
//    return 0;
//}
//#include <stdio.h>
//
//
//int main()
//{
//	int arr1[10] = { 0 };
//	int arr2[10] = { 0 };
//	int i = 0;
//	printf("请输入10个数字:>");
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr1[i]);
//	}
//	printf("请输入10个数字:>");
//	for (i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr2[i]);
//	}
//	for (i = 0;i < 10;i++)
//	{
//		int temp = 0;
//		temp = arr1[i];
//		arr1[i] = arr2[i];
//		arr2[i] = temp;	
//	}
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	printf("\n");
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	printf("\n");
//	return 0;
//}

//#include <stdio.h>
//
//int main(void)
//{
//    int j = 0;
//    int i = 0;
//    int n = 0;
//    while (scanf("%d", &n) == 1)
//    {
//        for (i = 0;i < n;i++)
//        {
//            for (j = 0;j < n;j++)
//            {
//                if (i == j || i + j == n-1)
//                {
//                    printf("*");
//                }
//                else
//                    printf(" ");
//            }
//            printf("\n");
//        }
//    }
//    return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int j = 0;
//    int i = 0;
//    int n = 0;
//    while (scanf("%d", &n) == 1)
//    {
//        for (i = 0;i < n;i++)
//        {
//            for (j = 0;j < n;j++)
//            {
//                if (i == 0|| i ==n-1||j==0||j==n-1)
//                {
//                    printf("* ");
//                }
//                else
//                    printf("  ");
//            }
//            printf("\n");
//        }
//    }
//    return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int n, m;
//    int arr[10][10] = { 0 };
//    scanf("%d%d", &n, &m);
//    for ( int i=0;i<n;i++)
//    {
//        for (int j = 0;j < m;j++)
//            scanf("%d",&arr[i][j]);
//    }
//    for (int j = 0;j < m;j++)
//    {
//        for (int i = 0;i < n;i++)
//        {
//            printf("%d ", arr[i][j]);
//        }
//        printf("\n");
//    }
//
//
//    return 0;
//}
//#include <stdio.h>
//int main() {
//    int n = 0;
//    int m = 0;
//    int i = 0;
//    int j = 0;
//    int k = 0;
//    n <= 1000 && n >= 1;
//    m <= 1000 && m >= 1;
//    scanf("%d%d", &n, &m);
//    int a[1000] = { 0 };
//    int b[1000] = { 0 };
//    for (i = 0; i < n; i++)
//        scanf("%d", &a[i]);
//    for (j = 0; j < m; j++)
//        scanf("%d", &b[j]);
//    int c[2000] = { 0 };
//    i = 0;
//    j = 0;
//    while (i<n&&j<m)
//    {
//       if(a[i]<b[j])
//       { 
//           c[k] = a[i];
//           i++;
//           k++;
//       }
//       else
//           if (a[i] > b[j])
//           {
//               c[k] = b[j];
//               j++;
//               k++;
//           }
//           else
//               if (a[i] == b[j])
//               {
//                   c[k] = a[i];
//                   c[k + 1] = b[j];
//                   j++;
//                   i++;
//                   k=k+2;
//               }
// }
//  while(j<m)
//    {
//        c[k] = b[j];
//        j++;
//        k++;
//    }
//  while(i<n)
//    {
//        c[k] = a[i];
//        i++;
//        k++;
//    }
//    int t = 0;
//    for (t = 0; t < n + m; t++) {
//        if (t > 0)
//        {
//            printf(" ");
//
//        }
//        printf("%d", c[t]);
//    }
//        return 0;
//}
//int bin_search(int arr[], int left, int right, int key)
//{
//	int mid = 0;
//	while (left <= right)
//	{
//		mid = (right - left) / 2 + left;
//		if (arr[mid] == key)
//		{
//			return mid;
//			break;
//		}
//		else if (arr[mid] < key)
//		{
//			left = mid+1;
//		}
//		else
//		{
//			right = mid - 1;
//		}
//	}
//    return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int index, key;
//	int left = 0;
//	int right = 9;
//	printf("请输入你想要查找的数:\n");
//	scanf("%d", &key);
// index = bin_search(arr,left,right,key);
//	if (index == 0)
//		printf("没找到\n");
//	else
//	{
//	printf("找到了，下标是：%d\n", index);
//	}
//		return 0;
//}
//#include<stdio.h>
//int total(int x,int y,int z)
//{
//	y = x;
//	z = x;
//	while (y > 1)
//	{
//		z = z+ y / 2;
//		y = y / 2 + y % 2;
//
//	}
//	return z;
//}
//int main()
//{
//	int money = 0;
//	int empty = 0;
//	int ping = 0;
//	scanf("%d", &money);
//	int z=total(money,empty,ping);
//	printf("%d", z);
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int i = 0;
//	for (i = 1;i <= n;i++)
//	{
//		for (int j = 1;j <= n - i;j++)
//		{
//			printf(" ");
//		}
//		for (int j = 1;j <= 2 * i - 1;j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	for (int i = n - 1;i > 0;i--)
//	{
//		for (int j = 1;j <= n - i;j++)
//		{
//			printf(" ");
//		}
//		for (int j = 2 * i - 1;j > 0;j--)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int i= 0;
//	for (i = 0;i<= 100000;i++)
//	{
//		int temp = 0;
//		temp = i;
//		int count = 0;
//		while (temp != 0)
//		{
//			temp /= 10;
//			count++;
//		}
//		temp = i;
//		int sum = 0;
//		while (temp != 0)
//		{
//			sum += (int)pow(temp % 10, count);
//			temp /= 10;
//		}
//		if (sum == i)
//			printf("%d\n", i);
//	}
//	return 0;
//}
//#include<stdio.h>
//
//int fun(int arr[], int len)
//{
//	int ret = 0;
//	for (int i = 0;i < len;i++)
//	{
//		ret = ret ^ arr[i];
//	}
//	return ret;
//
//}
//int main()
//{
//
//	int arr[9] = { 1,2,3,4,5,4,3,2,1 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	int r = fun(arr, len);
//	printf("%d\n", r);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("交换前:a = %d b = %d\n", a, b);
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("交换后:a = %d b = %d\n", a, b);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	int count = 0;
//	while (num != 0)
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
//void fun(int n) {
//	for (int i = 30;i >= 0;i -= 2)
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
//int fun(int n, int m)
//{
//	int ret = 0;
//	ret = n ^ m;
//	int count = 0;
//	while (ret != 0)
//	{
//		ret = ret & (ret - 1);
//		count++;
//	}
//	return count;
//}
//int main()
//{
//	int n, m;
//	scanf("%d%d", &n, &m);
//	fun(n, m);
//	printf("%d", fun(n, m));
//	return 0;
//}
//#include <stdio.h>
//#include <stddef.h>
//
//void swap_bytes(void* p1, void* p2, size_t size)
//{
//    unsigned char* a = (unsigned char*)p1;
//    unsigned char* b = (unsigned char*)p2;
//    unsigned char temp;
//    size_t i;
//
//    for (i = 0; i < size; i++)
//    {
//        temp = a[i];
//        a[i] = b[i];
//        b[i] = temp;
//    }
//}
//
//void bubble_sort(void* base, size_t num, size_t size,
//    int (*cmp)(const void*, const void*))
//{
//    unsigned char* bytes = (unsigned char*)base;
//    size_t end;
//    size_t j;
//    int flag;
//
//    for (end = num; end > 1; end--)
//    {
//        flag = 0;
//
//        for (j = 0; j < end - 1; j++)
//        {
//            if (cmp(bytes + j * size,
//                bytes + (j + 1) * size) > 0)
//            {
//                swap_bytes(bytes + j * size,
//                    bytes + (j + 1) * size, size);
//                flag = 1;
//            }
//        }
//
//        if (flag == 0)
//        {
//            break;
//        }
//    }
//}
//
//int cmp_int(const void* p1, const void* p2)
//{
//    int a = *(const int*)p1;
//    int b = *(const int*)p2;
//
//    if (a > b)
//        return 1;
//    if (a < b)
//        return -1;
//    return 0;
//}
//
//int main(void)
//{
//    int arr[] = { 3, 1, 8, 6, 0, 9, 4, 2, 7, 5 };
//    size_t num = sizeof(arr) / sizeof(arr[0]);
//    size_t i;
//
//    bubble_sort(arr, num, sizeof(arr[0]), cmp_int);
//
//    for (i = 0; i < num; i++)
//    {
//        printf("%d ", arr[i]);
//    }
//    printf("\n");
//
//    return 0;
//}
#include<stdio.h>
#include<ctype.h>
#include<assert.h>
//int main()
//{
//	char arr[] = "abceHGVMde#123";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (islower(arr[i]))
//		{
//
//			arr[i]-=32;
//		}
//		printf("%c ", arr[i]);
//		i++;
//	}
//
//	return 0;
//}
//size_t mystrlen(const char* str)
//{
//	if (*str == '\0')
//		return 0;
//	else
//		return 1 + mystrlen(str + 1);
//
//}
//
//char* mystrcpy(char* dest, char* stc)
//{
//	assert(dest != NULL);
//	assert(stc != NULL);
//	char* ret=dest;
//	while (*dest++ = *stc++)
//	{
//		;
//	}
//	return ret;
//
//
//}
//
//int main()
//{
//
//	char arr1[] = "abcdef";
//	char arr2[20] = { "xxxxxxxxxxxxxxxxxx"};
//	//size_t len = mystrlen(arr);
//	//printf("%zd\n", len);
//	char* p=mystrcpy(arr2, arr1);
//	printf("%s",p);
//
//	return 0;
//}
//#include<stdio.h>
//int my(int n)
//{
//	if (n == 1 || n == 2)
//		return 1;
//	return my(n - 1) + my(n - 2);
//}
//int main()
//{
//	int i = 0;
//	scanf("%d", &i);
//	int r = my(i);
//	printf("%d", r);
//	return 0;
//}
//#include<stdio.h>
//int my(int n,int k)
//{
//	if (k != 0)
//	{
//		return n*my(n, (k - 1));
//	}
//	else
//		if(k == 0)
//		return 1;
//}
//int main()
//{
//	int n = 0;
//	int i = 0;
//	scanf("%d%d", &n,&i);
//	printf("%d", my(n,i));
//	return 0;
//}
//#include<stdio.h>
//int digitsum(int i)
//{
//	if (i != 0)
//		return i % 10 + digitsum(i / 10);
//	else
//		return 0;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int r = digitsum(n);
//	printf("%d", r);
//	return 0;
//}
//#include<stdio.h>
//int digit(int i)
//{
//	if (i != 0)
//		return i*digit(i-1);
//	else
//		return 1;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int r = digit(n);
//	printf("%d", r);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int temp = 0;
//	int sum = 1;
//	for (temp = n;temp > 0;temp--)
//	{
//		sum = sum * temp;
//
//	}
//	printf("%d", sum);
//	return 0;
//}
//#include <stdio.h>
//void digitsum(int n)
//{
//    if (n < 10)
//    {
//        printf("%d\n", n);
//
//    }
//    else
//    {
//        digitsum(n / 10);
//        printf("%d\n", n % 10);
//    }
//}
//int main(void)
//{
//    int n;
//    scanf("%d", &n);
//    digitsum(n);     
//    return 0;
//}
// /////////////////////////1逆置//////////////
//#include<stdio.h>
//void reverse(char* str)
//{
//	int len = strlen(str);
//	char* left = str;
//	char* right = str + len - 1;
//	while (left < right)
//	{
//		char* tmep = 0;
//		tmep = *left;
//		*left = *right;
//		*right = tmep;
//		left++;
//		right--;
//	}
//}
//int main()
//{
//	char arr[10000] = { 0 };
//	while (gets(arr))
//	{
//		reverse(arr);
//		printf("%s", arr);
//	}
//	return 0;
//}
// //////////////////2左旋/////////////
//#include<stdio.h>
//void round(char* str,int k)
//{
//	int len = strlen(str);
//	int time = k % len;
//	int i = 0;
//	int j = 0;
//	for (i = 0;i < time;i++)
//	{
//		char tmp = 0;
//		tmp = str[0];
//		for (j = 0;j < len - 1;j++)
//		{
//			str[j] = str[j + 1];
//		}
//		str[j] = tmp;
//	}
//}
//int main()
//{
//	char arr[10000] = { 0 };
//	int n = 0;
//	while (scanf("%9999s %d",arr,&n))
//	{
//		round(arr,n);
//		printf("%s", arr);
//	}
//	return 0;
//}
// //////////////////////////3左旋//////////////
//#include<stdio.h>
//void reverse(char* str, int left,int right)
//{
//	while (left < right)
//	{
//		char tmep = 0;
//		tmep = str[left];
//		str[left] = str[right];
//		str[right] = tmep;
//		left++;
//		right--;
//	}
//}
//void round(char* str, int k)
//{
//	int len = strlen(str);
//	int time = k % len;
//	reverse( str,0,time-1);
//	reverse( str,time,len-1);
//	reverse(str,0,len - 1);
//}
//int main()
//{
//	char arr[10000] = { 0 };
//	int n = 0;
//	while (scanf("%9999s %d", arr, &n))
//	{
//		round(arr, n);
//		printf("%s", arr);
//	}
//	return 0;
//}
//#include<stdio.h>
//void fun(int* arr, int len)
//{
//	int left = 0;
//	int right = len - 1;
//	while (left < right)
//	{
//		while (left < right && arr[left] % 2!= 0)
//		{
//			left++;
//		}
//		while (left < right && arr[right] % 2== 0)
//		{
//			right--;
//		}
//		int tmp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = tmp;
//	}
//
//}
//void print(int*arr,int len)
//{
//	int i = 0;
//	for (i = 0;i < len;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	fun(arr,len);
//	print(arr, len);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,0 };
//	size_t len = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0;i < len;i++)
//	{
//		int* p = arr;
//		printf("%d\n", *(p + i));
//	}
//	return 0;
//}
//
//#include<stdio.h>
//void paixu(int* arr, size_t len)
//{
//	int i = 0;
//	for(i=0;i<len-1;i++)
//	{
//		int j = 0;
//		for (j=0;j<len-i-1;j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = 0;
//				temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//void print(int* arr, size_t len)
//{
//	int i = 0;
//	for (i = 0;i < len;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[10] = {2 ,4 ,9,5,6, 7,8,0,1,3};
//	size_t len = sizeof(arr) / sizeof(arr[0]);
//	paixu(arr,len);
//	print(arr, len);
//	return 0;
//}
////////////////////////////1////////////////////////
//#include<stdio.h>
//#include<ctype.h>
//#include<string.h>
//int fun(char* s1, char* s2)
//{
//	char s11[256] = { 0 };
//		strcpy(s11, s1);
//		strcat(s11, s1);
//		char* k=strstr(s11, s2);
//		if (k != NULL)
//			return 1;
//		else
//			return 0;
//}
//int main()
//{
//	char s1[] = "AABCD";
//	char s2[] = "BCDAA";
//	int r=fun(s1, s2);
//	printf("%d", r);
//	return 0;
//}
////////////////////////2////////////////////////////
//#include<ctype.h>
//#include<string.h>
//#include<stdio.h>
//int  round(char* str,char*find )
//{
//	int len = strlen(str);
//	int i = 0;
//	int j = 0;
//	for (i = 0;i < len;i++)
//	{
//		char tmp = 0;
//		tmp = str[0];
//		for (j = 0;j < len - 1;j++)
//		{
//			str[j] = str[j + 1];
//		}
//		str[j] = tmp;
//		if (strcmp(str, find) == 0)
//		{
//			return 1;
//		}
//	}
//	return 0;
//}
//int main()
//{
//	char s1[] = "AABCD";
//	char s2[] = "BCDAA";
//	int r= round(s1, s2);
//	printf("%d", r);
//
//	return 0;
//}
//#include<stdio.h>
//int funnum(int a[][3], int x, int y,int key)
//{
//	int i = 0;
//	int j = y - 1;
//	while (i < x && j>=0)
//	{
//		if (a[i][j] < key)
//			i++;
//		else
//			if (a[i][j] > key)
//				j--;
//			else
//				return 1;
//}
//	return 0;
//}
//int main()
//{
//	int arr[3][3] = { 1,2,3,4,5,6,7,8,9 };
//	int r = funnum(arr, 3, 3, 5);
//		printf("%d", r);
//	return 0;
//}
//#include<stdio.h>
//void kf()
//{
//	char killer = 'a';
//	for (killer == 'a';killer <= 'd';killer++)
//	{
//		if (((killer != 'a') + (killer == 'c') + (killer == 'd') + (killer != 'd')) == 3)
//		{
//			printf("%c\n", killer);
//			return 0;
//		}
//	}
//}
//int main()
//{
//	kf();
//	return 0;
//}
//#include<stdio.h>
//void yh(int(*arr)[4], int x)
//{
//	for (int i = 0;i < x;i++)
//	{
//		for (int j = 0;j <= i;j++)
//		{
//			if (j == 0 || i == j)
//			{
//				arr[i][j] = 1;
//			}
//			else
//			{
//				arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
//			}
//		}
//	}
//
//}
//int main()
//{
//	int arr[4][4] = { 0 };
//	yh(arr,4);
//	for (int i = 0;i < 4;i++)
//	{
//		for (int j = 0;j <= i;j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}



//#include <stdio.h>
//void yh(int arr[][4], int rows)
//{
//    int i;
//    int j;
//    int space;
//
//    for (i = 0; i < rows; i++)
//    {
//        /* 每行开头打印空格，让三角形居中 */
//        for (space = 0; space < rows - 1 - i; space++)
//        {
//            printf(" ");
//        }
//        /* 第 i 行只用下标 0 到 i，共 i + 1 个数 */
//        for (j = 0; j <= i; j++)
//        {
//            if (j == 0 || j == i)
//            {
//                arr[i][j] = 1;
//            }
//            else
//            {
//                arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
//            }
//
//            printf("%d ", arr[i][j]);
//        }
//
//        printf("\n");
//    }
//}
//int main(void)
//{
//    int arr[4][4] = { 0 };
//    yh(arr, 4);
//    return 0;
//}
/////////////////////转移表1、、、、、、、、
//#include<stdio.h>
//int add(int a, int b)
//{
//	return a + b;
//}
//int sub(int a, int b)
//{
//	return a - b;
//}
//int div(int a, int b)
//{
//	return a / b;
//}
//int mul(int a, int b)
//{
//	return a * b;
//}
//int main()
//{
//	int x, y;
//	int input = 0;
//	int ret = 0;
//	do
//	{
//
//		printf("*************************\n");
//		printf(" 1:add          2:sub \n");
//		printf(" 3:mul           4:div \n");
//		printf("         0:exit         \n");
//		printf("*************************\n");
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			printf("输⼊操作数：");
//			scanf("%d %d", &x, &y);
//			ret = add(x, y);
//			printf("ret = %d\n", ret);
//			break;
//		case 2:
//			printf("输⼊操作数：");
//			scanf("%d %d", &x, &y);
//			ret = sub(x, y);
//			printf("ret = %d\n", ret);
//			break;
//		case 3:
//			printf("输⼊操作数：");
//			scanf("%d %d", &x, &y);
//			ret = mul(x, y);
//			printf("ret = %d\n", ret);
//			break;
//		case 4:
//			printf("输⼊操作数：");
//			scanf("%d %d", &x, &y);
//			ret = div(x, y);
//			printf("ret = %d\n", ret);
//			break;
//		case 0:
//			printf("退出\n");
//			break;
//		default:
//			printf("选择错误\n");
//		}
//	} while (input);
//	return 0;
//}
// ///////////2/////////////
//#include<stdio.h>
//int add(int a, int b)
//{
//	return a + b;
//}
//int sub(int a, int b)
//{
//	return a - b;
//}
//int div(int a, int b)
//{
//	return a / b;
//}
//int mul(int a, int b)
//{
//	return a * b;
//}
//void menu()
//{
//	printf("*************************\n");
//	printf(" 1:add          2:sub \n");
//	printf(" 3:mul           4:div \n");
//	printf("         0:exit         \n");
//	printf("*************************\n");
//}
//int main()
//{
//	int x, y;
//	int input = 0;
//	int r = 0;
//	int (*pf[5])(int x, int y) = { 0,add,sub,mul,div };
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &input);
//		if (input >= 1 && input <= 4)
//		{
//			printf("输入");
//			scanf("%d%d", &x, &y);
//			r = pf[input](x, y);
//			printf("%d\n", r);
//		}
//		else
//			if (input == 0)
//				printf("退出\n");
//			else
//				printf("错误\n");
//	} while (input);
//	return 0;
//}
////////////////3//////////////////
//#include<stdio.h>
//int add(int a, int b)
//{
//	return a + b;
//}
//int sub(int a, int b)
//{
//	return a - b;
//}
//int div(int a, int b)
//{
//	return a / b;
//}
//int mul(int a, int b)
//{
//	return a * b;
//}
//void calc(int(*pf)(int , int ))
//{
//	int x = 0;
//	int y = 0;
//	printf("输⼊操作数：");
//	scanf("%d %d", &x, &y);
//	int ret = pf(x, y);
//	printf("ret = %d\n", ret);
//}
//int main()
//{
//	int x, y;
//	int input = 0;
//	int ret = 0;
//	do
//	{
//
//		printf("*************************\n");
//		printf(" 1:add          2:sub \n");
//		printf(" 3:mul           4:div \n");
//		printf("         0:exit         \n");
//		printf("*************************\n");
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			calc(add);
//			break;
//		case 2:
//			calc(sub);
//			break;
//		case 3:
//			calc(mul);
//			break;
//		case 4:
//			calc(div);
//			break;
//		case 0:
//			printf("退出\n");
//			break;
//		default:
//			printf("选择错误\n");
//		}
//	} while (input);
//	return 0;
//}

////////////////////////////////////////////////////////////////////////
//#include<stdio.h>
//fun(int arr[],int len,int *p1,int *p2)
//{
//	int temp = 0;
//	for (int i = 0;i < len;i++)
//	{
//		temp ^= arr[i];
//	}
//	int pos = 0;
//	for (int i = 0;i < 32;i++)
//	{
//		if ((temp >> i) & 1 == 1)
//		{
//			pos = i;
//			break;
//		}
//	}
//	for (int i = 0;i < len;i++)
//	{
//		if (((arr[i] >> pos) & 1 )== 1)
//			*p1 ^= arr[i];
//		else
//			*p2 ^= arr[i];
//	}
//}
//int main()
//{
//	int a = 0;
//	int b =0;
//	int arr[] = { 1,2,3,4,5,1,2,3,4,6};
//	int len = sizeof(arr) / sizeof(arr[0]);
//	
//	fun(arr,len,&a,&b);
//	printf("%d   %d\n", a, b);
//	return 0;
//}

////////////////bianchangshuzu///////////26buzhichi//////////////


//#include <stdio.h>
//
//int main(void)
//{
//    int n = 5;
//    int arr[n];
//    arr[0] = 10;
//    printf("%d\n", arr[0]);
//    return 0;
//}
/////////////////////atoi的模拟//////////////////////////
//#include<stdio.h>
//#include<assert.h>
//#include<ctype.h>
//#include<stdlib.h>
//int myatoi(const char* str)
//{
//	assert(str != NULL);
//	if (*str == '\0')
//	{
//		return 0;
//	}
//	while (isspace(*str))
//	{
//		str++;
//	}
//	int flag = 1;
//	if (*str == '+')
//	{
//		flag = 1;
//		str++;
//	}
//	else if (*str == '-')
//	{
//		flag = -1;
//		str++;
//	}
//	long long ret = 0;
//	while (*str != '\0')
//	{
//		if (isdigit (*str))
//		{
//			ret = ret * 10 + flag * (*str - '0');
//			if (ret > INT_MAX)
//			{
//				return INT_MAX;
//			}
//			 if (ret < INT_MIN)
//			{
//				return INT_MIN;
//			}
//		}
//		else
//		{
//			printf("不合法\n");
//			return ret;
//		}
//		str++;
//}
//	if (*str == '\0')
//	{
//		printf("合法\n");
//
//	}
//	return (int)ret;
//}
//int main ()
//{
//
//	const char* str = "-1243a12";
//	int ret =myatoi(str);
//	printf("ret==%d\n", ret);
//
//	return 0;
//
//}
//
//#include <stdio.h>
//int main(void)
//{
//    int num = 1;
//    char* p = (char*)&num;
//
//    if (*p == 1)
//    {
//        printf("小端\n");
//    }
//    else
//    {
//        printf("大端\n");
//    }
//    return 0;
//}