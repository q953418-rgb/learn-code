#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int x;
//	float y;
//	scanf("%d%f", &x, &y);
//	printf("x=%d\ny=%f\n", x, y);
//	return 0;
//	//int i, j;
//	//float x, y;
//	//scanf("%d%d%f%f", &i, &j, &x, &y);
//	//printf("i=%d\n", i);
//	//printf("j=%d\n", j);
//	//printf("x=%f\n", x);
//	//printf("y=%f\n", y);
//	//return 0;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	int r = scanf("%d%d%d", &a, &b, &c);
//	printf("a=%d,b=%d,c=%d", a, b, c);
//	printf("r=%d\n", r);
//	return 0;
//}
//int main()
//{
//	char ch = 0;
//	scanf("%c", &ch);
//	printf("====%c====", ch);
//	return 0;
//}
//{
//	char arr[20] = "xxxxxxxxx";
//	scanf("%s", arr);
//	printf("%s\n", arr);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
	//int num = 0;
	//scanf("%d", &num);
	//if (num % 2 == 1)
	//	printf("奇数\n", num);
	//else
	//	printf("偶数\n", num);
	//return 0;
//	int age = 0;
//	scanf("%d", &age);
//	if (age >= 18)
//	{
//		printf("成年\n", age);
//		printf("可以谈恋爱了\n", age);
//	}
//	else
//		printf("未成年\n", age);
//	return 0;

//}
//#include<stdio.h>
//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age <= 18)
//		printf("少年\n", age);
//	else if (age <= 44)
//		printf("青年\n", age);
//	else if (age <= 59)
//		printf("zhonglaonian\n", age);
//	else if (age <= 89)
//		printf("laonian\n", age);
//	else
//		printf("laoshouxing\n", age);
//	return 0;
//}
//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age >= 18 && age <= 36);
//	printf("青年\n", age);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d", &a);
//	if (a > 5)
//		b = 3;
//	else 
//		b = -3;
//	printf("%d\n", b);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int age = 18;
//	printf(" you are %d  years old.\n", age);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char iden;
//	iden = 'A';
//	printf("%c\n", iden);
//	printf("again:\n");
//	putchar(iden);
//	return 0;
//} 
//
//#include<stdio.h>
//int main()
//{
//	char ch1 = 0;
//	char ch2=0;
//	ch2=getchar();
//	ch1 = ch2 - 32;
//	putchar(ch1);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	char password[20] = { 0 };
//	int ch = 0;
//	printf("输入密码\n");
//	scanf("%s", password);
//	printf("请确认密码(Y/N):");
//	ch = getchar();
//	if (ch == 'Y')
//	{
//		printf("成功\n");
//	}
//	else
//	{
//		printf("失败\n");
//	}
//	return 0;
//}
//
//
//#include<stdio.h>
//int main()
//{
//	float ps = 0;
//	float qm = 0;
//	float BILI = 0;
//	scanf("%f", &ps);
//	scanf("%f", &qm);
//	BILI = ps * 0.4 + qm * 0.6;
//	printf("%f", BILI);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a, b;
//	scanf("%6d%6d", &a, &b);
//	printf("%06d%06d", a, b);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a;
//	int b  = 43;
//	scanf("%d", &a);
//	float c = a*1.0f/ b; 
//	float d = (int)(c * 100)%10;//取小数点后第二位，应当乘100、转整数、再 % 10
//	if (d == 1)
//		printf("huojiang");
//	else
//		printf("weizhongjiang");
//	return 0;
//}

//
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	putchar('0');
//	return 0;
//}
//
// 
// 
//#include <stdio.h>
//
//int main()
//{
//    int stuid, num;
//    stuid = 21;
//    printf("Please input a number(1-99).\n");
//    scanf("%d", &num);
//    if (num % stuid == 0)
//        printf("%d can be divisible by %d\n", num, stuid);
//    else
//        printf("%d can not be divisible by %d\n", num, stuid);
//return 0;
//}
//
//
//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2 == 0)
//		printf("oushu");
//	else
//		printf("jishu");
//
//	return 0;
//}

//#include <stdio.h>

//int main()
//{
//    char ch1, ch2;
//
//    printf("Enter a letter\n");
//    scanf("%c", &ch1);
//
//    if (ch1 >= 'A' && ch1 <= 'Z')
//        printf("Yes\n");
//    else 
//        printf("No\n");
//
//    getchar(); 
//    printf("Enter a letter again\n");
//    ch2 = getchar();
//    if (ch2 >= 'A' && ch2 <= 'Z')
//        putchar('Y');
//    else
//        putchar('N');
//
//    return 0;
//}

//#include <stdio.h>
//
//int main(void)
//{
//    char ch1,ch2;
//
//    printf("input：");
//    ch1 = getchar();
//    ch2 = getchar();
//    if (ch1 == 'h'&& ch2== 'n')
//    {
//        printf("yes\n");
//    }
//    else
//    {
//        printf("no\n");
//    }
//
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a, b,c,d,e;
//	scanf("%6d%4d%2d%2d%4d", &a, &b,&c,&d,&e);
//	printf("%04d %02d %02d", b,c,d);
//	return 0;
//}
//
//#include <stdio.h>
//int main()
//{
//    char ch;
//    float height, weight;
//
//    printf("input: \n");
//    scanf(" %c", &ch);
//     scanf("%f", &height);
//    printf("height=%f\n",height);
//   
//
//    if (ch == 'm')
//    {
//        weight = (height - 80) * 0.7f;
//    }
//    else if (ch == 'f')
//    {
//        weight = (height - 70) * 0.6f;
//    }
//    else
//    {
//        printf("cuowu\n");
//        return 0;
//    }
//
//    printf("biao ti :%.2f 千克\n", weight);
//
//    return 0;
//}
//


//#include<stdio.h>
//int main()
//{
//	char input = 0;
//	printf("input:");
//	scanf("%c", &input);
//	switch (input)
//	{
//	case 'a':
//	case 'A':
//		printf("90~100");
//		break;
//	case 'b':
//	case 'B':
//		printf("80-89");
//		break;
//	case 'c':
//	case 'C':
//		printf("70-79");
//		break;
//	case 'd':
//	case 'D':
//		printf("60-69");
//		break;
//	default:
//		printf("<60");
//		break;
//
//	}
//	return 0;
//}
//

//#include<stdio.h>
//int main()
//{
//
//	int year, month;
//	printf("input:\n");
//	scanf("%d%d", &year,&month);
//	switch (month)
//	{
//	case 1:
//	case 3:
//	case 5:
//	case 7:
//	case 8:
//	case 10:
//	case 12:
//		printf("%d\n", 31);
//		break;
//	case 4:
//	case 6:
//	case 9:
//	case 11:
//		printf("%d\n", 30);
//		break;
//		case 2:
//			if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//			{
//				printf("%d\n", 28);
//				break;
//			}
//			else
//			{
//				printf("%d\n", 29);
//				break;
//			}
//	}
//	return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int year, month, day;
//    int sum;
//    printf("input:");
//    scanf("%d %d %d", &year, &month, &day);
//    sum = day;
//    switch (month)
//    {                //把顺序倒过来保证把之前的所有天数假加起来
//    case 12:
//        sum += 30;  /* 加上11月的天数 */
//    case 11:
//        sum += 31;  /* 加上10月的天数 */
//    case 10:
//        sum += 30;  /* 加上9月的天数 */
//    case 9:
//        sum += 31;  /* 加上8月的天数 */
//    case 8:
//        sum += 31;  /* 加上7月的天数 */
//    case 7:
//        sum += 30;  /* 加上6月的天数 */
//    case 6:
//        sum += 31;  /* 加上5月的天数 */
//    case 5:
//        sum += 30;  /* 加上4月的天数 */
//    case 4:
//        sum += 31;  /* 加上3月的天数 */
//    case 3:
//        sum += 28;  /* 先按平年计算2月 */
//    case 2:
//        sum += 31;  /* 加上1月的天数 */
//    case 1:
//        break;
//    default:
//        printf("cuowu\n");
//        return 0;
//    }
//    if (month > 2 &&
//        ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0))
//    {
//        sum++;
//    }
//    printf("the %d\n",sum);
//    return 0;
//}

#include <stdio.h>

//int main()
//{
//    int a, b, c, d, temp;
//    printf("input:");
//    scanf("%d %d %d %d", &a, &b, &c, &d);
//    if (a > b)
//    {
//        temp = a;
//        a = b;
//        b = temp;
//    }
//    if (b > c)
//    {
//        temp = b;
//        b = c;
//        c = temp;
//    }
//    if (c > d)
//    {
//        temp = c;
//        c = d;
//        d = temp;
//    }
//    if (a > b)
//    {
//        temp = a;
//        a = b;
//        b = temp;
//    }
//
//    if (b > c)
//    {
//        temp = b;
//        b = c;
//        c = temp;
//    }
//    if (a > b)
//    {
//        temp = a;
//        a = b;
//        b = temp;
//    }
//    printf("%d %d %d %d\n", a, b, c, d);
//    return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int x = 0;
//	int r = 1;
//	printf("input:");
//	scanf("%d", &x);
//	for(i=1;i<=x;i++)
//	{
//		r = r * 2;
//	}
//	printf("%d", r);
//	return 0;
//}



//
//int bin_search(int arr[], int left, int right, int key)
//{
//	int mid = 0;
//	while (left <= right)
//	{
//
//		mid = left + (right - left) / 2;
//		if (arr[mid] == key)
//			return mid;
//		else
//			if (arr[mid] > key)
//				right = mid - 1;
//			else
//				left = mid + 1;
//	}
//	return -1;
//	
//}
//
//#include<stdio.h>
//int main() 
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int index, key;
//	int left = 0;
//	int right = 9;
//	printf("请输入你想要查找的数:");
//	scanf("%d", &key);
//	index= bin_search(arr,left,right,key);
//	if (index == -1)
//		printf("没找到");
//	else
//		printf("下标是%d", index);
//	return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	int i, j,n,m;
//	scanf("%d", &m);
//	for (i=1;i<=m;i++)
//	{
//		for (j=1;j<=i;j++)
//		{
//			n = i * j;
//			printf("%d*%d=%d   ", i, j, n);
//		}
//		printf("\n");
//	}
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//	printf("闰年");
//	else
//		printf("不是闰年");
//	return 0;
//}


//int is_prime(int x)
//
//{
//	int a = 0;
//	int i = 0;
//	i > 1 && i < x;
//	for (i = 2;i < x;i++)
//	{
//		if (x % i == 0)
//			return 0;
//	}
//	return 1;
// }
//#include<stdio.h>
//int main()
//{
//	 int a = 0;
//	 int de = 0;
//	 printf("请输入：");
//	 scanf("%d", &a);
//	 de = is_prime(a);
//	 if (de == 1)
//	 {
//		 printf("%d是素数\n", a);
//	 }
//	 else 
//		 printf("%d不是素数\n", a);
//	 for (a = 100;a <= 200;a++)
//	 {
//		 de = is_prime(a);
//		 if (de == 1)
//		 {
//			 printf("%d\n", a);
//		 }
//	 }
//	 printf("\n");
//	return 0;
//}
//
//
//#include<stdio.h>
//
//void reverse(int arr[])
//{
//	int i = 0;
//	for (i=0;i<5;i++)
//	{
//		int temp = 0;
//		temp = arr[i];
//		arr[i] = arr[9 - i];
//		arr[9 - i] = temp;
//		}
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int i = 0;
//
//	for (i = 0; i < 10; i++)
//	{
//		arr[i] = i + 1;
//	} 
//
//	reverse(arr);
//
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}
//
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//    for (i = 0; i <= 12; i++)
//    {
//        arr[i] = 0;
//        printf("hello bit\n");
//    }
//    return 0;
//}
//
//
//


//喝汽水
#include<stdio.h>
int main()
{
	int n = 0;
	int m = 0;
	int sum = 0;
	printf("有多少钱:");
	scanf("%d",&n);
	m = n / 1;
	sum = m / 2 + m;
	printf("%d", sum);
	return 0;
}





