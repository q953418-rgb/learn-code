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




#include<stdio.h>
int main()
{
	int n;
	int ch;

	scanf("%d", &n);
	getchar();
	ch = getchar();
	printf("%d",n);
	printf("%c",ch);
	return 0;
}









































