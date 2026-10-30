#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2 == 1)
//		printf("%d是奇数\n", num);
//	else
//		printf("%d是偶数\n", num);
//
//	return 0;
//}
//int main()
//{
//	int age = 0;
//scanf("%d", &age);
//if (age >= 18)
//printf("成年\n", age);
//else 
//printf("未成年\n", age);
//	return 0;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	switch (n % 3)
//	{
//	case 0:
//			printf("余数是0\n", n);
//			break;
//	case 1:
//			printf("余数是1\n", n);
//			break;
//	case 2:
//			printf("余数是2\n", n);
//			break;
//
//	}
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	scanf("%d", &i);
//
//	while (i)
//	{
//		printf("%d\n",i%10);
//		i=i/10;
//	}
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	for (i = 1;i<= 10;i++)
//	{
//		printf("%d ", i);
//
//	}
//
//
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	int sum = 0;
//	for (i = 3;i<= 100;i+=3)
//	{
//		
//			sum += i;
//	}
//	printf("%d\n", sum);
//	return 0 ;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int N = 0;
//	scanf("%d", &N);
//	for (i = 1;i <= N;i++)
//	{
//		printf("Water ");
//	}
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int N = 0;
//	int i = 0;
//	scanf("%d", &N);
//	for (i = 1;i <= N;i++)
//	{
//		printf("%d\n", i);
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int sum = 0;
//	int a = 123;
//	int b = 456;
//	sum = a + b;
//	printf("sum=%d", sum);
//
//	return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	int year = 0 && year >= 2000 && year <= 2500;
//	scanf("%d", &year);
//
//	if (year % 4 == 0 && year % 100 != 0)
//		printf("leap year\n");
//	else if (year % 4 == 0)
//		printf("leap year\n");
//	else
//		printf("not leap year\n");
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 101;i <= 199;i+=2)
//	{
//		int j = 0;
//		int flag = 1;
//		for (j = 2;j <i;j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//			
//		}
//		if (flag == 1)
//			printf("%d\n", i);
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0&&n>=1&&n<=1000000000;
//	while (1)
//	{
//		scanf("%d", &n);
//		if (n == 0)
//			break;
//		else 
//			printf("%d\n", n);
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int a = 0;
//    int b = 0;
//    scanf("%d%d", &a, &b);
//    int x = a / b;
//    int y = a % b;
//    printf("%d %d", x, y);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int x = 0;
//    scanf("%d", &x);
//    if (x >= 140)
//        printf("Genius");
//
//
//    return 0;
//}
//#include <stdio.h>
//
//int main() {
//    int a, b;
//    while (scanf("%d %d", &a, &b) != EOF) { // 注意 while 处理多个 case
//        // 64 位输出请用 printf("%lld") to 
//        printf("%d\n", a + b);
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int a,b;
//    while (scanf("%d%d", &a, &b)!=EOF)
//    {
//
//        if (a > b)
//            printf("%d>%d\n", a, b);
//        else if (a < b)
//            printf("%d<%d\n", a, b);
//        else
//            printf("%d=%d\n", a, b);
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int M = 0;
//
//	while (scanf("%d", &M) != EOF)
//	{
//		if (M % 5 == 0)
//			printf("YES\n");
//		else
//			printf("NO\n");
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int n = 0;
//    int i = 0;
//    while (scanf("%d", &n) != EOF)
//    {
//        for (i = 1;i < n;i++)
//            printf("*");
//        printf("\n");
//
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char arr[20] = "xxxxxxxxxxx";
//	scanf("%3s", arr);
//	printf("%s\n", arr);
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d,%d,%d", &year, &month, &day);
//	printf("%d,%d,%d", year, month, day);
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//
//	for (i = 1;i <= 100;i++)
//	{
//		if (i % 3 == 0)
//			printf("%d\n", i);
//
//
//	}
//	return 0;
//
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	
//	scanf("%d", &n);
//	int a = n % 10;
//	int b = (n/10)%10;
//	int c = n/100;
//	if (a > b && a > c && b>c)
//		printf("%d %d %d ", a,b,c);
//	else if(b > a && b > c && a>c)
//		printf("%d %d %d ", b ,a,c);
//	else if (b < a && b < c && a > c)
//		printf("%d %d %d ", a, c,b);
//	else if (b > a && b > c && a < c)
//		printf("%d %d %d ", b,c,a);
//	else if (c> a && b < c && b>a)
//		printf("%d %d %d ", c ,b, a);
//	else if (c > a && b < c && b<a)
//		printf("%d %d %d ", c,a,b);
//
//	return 0;
//}
// 
    



//#include <stdio.h>
//int main()
//{
//	int a = 0, b = 0;
//	for (a = 1, b = 1; a <= 100; a++)
//	{
//		if (b >= 20) break;
//		if (b % 3 == 1)
//		{
//			b = b + 3;
//			continue;
//		}
//		b = b - 5;
//	}
//	printf("%d\n", a);
//	return 0;
//}
  




//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 1;i <= 9;i++)
//	{ 
//		
//		for (j = 1;j <= i;j++)
//		{
//			printf("%d*%d=%d ", i, j, i * j);
//		}
//		}
//	printf("\n");//为了换行
//
//	return 0;
//
//}
  



//#include <stdio.h>
//int main()
//{
//    int a = 2;
//    int b = 3;
    //int c = 1;  
 //abc的数只是为了初始化，任取值
//    scanf("%d%d%d", &a, &b, &c);
//    if (a < b)
//    {
//        int tmp = a;
//        a = b;
//        b = tmp;
//    }
//    if (a < c)
//    {
//        int tmp = a;
//        a = c;
//        c = tmp;
//    }
//    if (b < c)
//    {
//        int tmp = b;
//        b = c;
//        c = tmp;
//    }
//    printf("a=%d b=%d c=%d\n", a, b, c);
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//    int arr[10] = { 10, 2 ,3, 34 ,45, 5, 6, 79, 8 ,6 };
//    int max = arr[0];
//    for (int i = 1;i <=10;i++)
//    {
//        if (max < arr[i])
//        {
//            max = arr[i];
//        }
//
//
//    }
//            printf("%d\n", max);
//
//
//    return 0;
//}
////#include<stdio.h>
////int main()
////{
////   
//   float  sum = 0;//浮点型
//   int flag = 1;
//
//    for (int n = 1;n <= 100;n++)//如果int n=0 直接为假，停止了
//    {
//        
//        sum = sum + 1.0/n*flag;//出小数，必须有一个小数
//        flag = -flag;//正负交替
//    }
//    printf("%f", sum);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{ 
//    int s = 0;
//        for(int i=1;i<=100;i++)
//        {
//            if (i % 10 == 9)
//                s = s + 1;
//            if (i / 10 == 9)
//                s = s + 1;
//        }
//        printf("%d\n", s );
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    for (int i = 100;i <= 200;i++)
//    {
//        int j = 0;
//        int flag = 1;
//        for(j=2;j<200;j++)
//     {
//            if (i % j == 0)
//            {    flag = 0;
//            break;
//           }
//         
//        }
//            if (flag = 1);
//            printf("%d ", i);
//    }
//
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int year = 0 ;
//    for(year= 1000 ; year <= 2000;year++)
//    {
//    if (year % 4 == 0 && year % 100 != 0)
//        		printf("%d\n",year);
//        	else if (year % 400 == 0)
//        		printf("%d\n", year);
//        	}
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int age = 0;
//    age = 18;
//    age = age + 1;
//    printf("%d\n", age);
//
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int year = 0;
//    int month = 0;
//    int day = 0;
//    year = 2007;
//    month = 12;
//    day = 17;
//    printf("year=%d month=%d day=%d ", year, month, day);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    float cost = 0;
//   
//    scanf("%f", &cost);
//    printf("%.1f",cost);
//    return 0;
//}

//#include <stdio.h>
//int main()
//{
//    float cost = 0;
//    scanf("%f", &cost);
//    printf("%.1f", cost);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int num = 0;
//    scanf("%d", &num);
//    printf("%d", num);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    char iden = 0;
//
//    scanf("%c", &iden);
//    printf("%c\n", iden);
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int a = 0;
//    int b = 0;
//    int i = 1;
//    scanf("%d %d", &a, &b);
//    i = a <= b ? a : b;
//   for (;i >= 0;i--)
//   {
//      
//       if (a%i==0 && b%i==0)
//
//       {
//           printf("%d", i);
//           break;
//       }
//   }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
    //int i = 0;
    //int a = 0;
    //int b = 2;
    //int c = 3;
    //int d = 4;
    //i = a++ && ++b && d++;
    //printf("a = %d\n b = %d\n c = %d\nd = %d\n", a, b, c, d);
//    int num = 0;
//    scanf("%d", &num);
//    if (num % 2 == 0)
//        printf("偶数\n");
//    else
//        printf("奇数\n");
    //int n = 0;
    //scanf("%d", &n);
    //while (n)
    //{
    //    printf("%d ", n % 10);
    //    n = n / 10;

    //}
    //int i = 1;
    //do
    //{
    //    printf("%d", i);
    //    i = i + 1;

    //} while (i <= 10);
    //int n = 0;
    //int count = 0;
    //scanf("%d", &n);
    //do
    //{
    //    count++;
    //    n = n / 10;
    //} while (n);
    //printf("%d", count);
    //int i = 1;
    //do
    //{
    //    if (i == 5)
    //        continue;
    //    printf("%d ", i);
    //    i = i + 1;
    //} while (i <= 10);

//#include<stdio.h>
//    int main()
//    {
//        int i = 0;
//       
//        for (i = 100;i <= 200;i++)
//        {
//             int j = 0;
//             int flag = 1;
//            for (j=2;j<i;j++)
//            {
//                if (i % j == 0)
//                    flag = 0;
//                    break;
//            }  
//            if (flag==1)
//            printf("%d ", i);
//
//        }   
//       
//
//
//    return 0;
//}

//cmd
//shutdown -s -t 60 关机
//shutdown -a    取消关机
//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//int main()
//{
//    char input[20] = { 0 };
//    system("shutdown -s -t 60");
//    again:
//    printf("你的电脑将在60秒后关机，请输入：我是猪，取消关机\n");
//    scanf("%s", input);
//    if (strcmp (input, "我是猪")==0)
//    {
//        system("shutdown -a");
//        printf("还算配合,取消关机\n");
//
//    }
//    else
//        goto again;
//    return 0;
//}



//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//
//void menu()
//{
//    printf("**************************\n");
//    printf("********1.猜数字*******\n");
//    printf("********0.退出游戏*******\n");
//    printf("**************************\n");
//}
//void game()
//{
//    int guess = 0;
//    int r = rand() % 100 + 1;
//   
//    while (1)
//    { 
//        printf("请猜数字：\n"); 
//        scanf("%d", &guess);
//        if (guess < r)
//            printf("猜小了\n");
//        else if (guess > r)
//            printf("猜大了\n");
//        else
//        {
//            printf("恭喜你，答对了\n");
//            break;
//        }
//
//
//    }
//}
//int main()
//{
//    int input = 0;
//    srand((unsigned int)time(NULL));
//    do
//    {
//
//        menu();
//        printf("请选择:");
//        scanf("%d", &input);
//        switch (input)
//        {
//        case 1:
//            game();
//            break;
//        case 0:
//            printf("退出游戏\n");
//            break;
//        default:
//            printf("选择错误\n");
//            break;
//        }
//
//
//    }
//   while (input);
//    return 0;
//}
//                                   上面是猜数字游戏程序




//#include<stdio.h>
//    int main()
//    {
//        int a = 0;
//        int b = 0;
//        int c = 0;
//        a > 0;
//        b > 0;
//        c > 0;
//        while (scanf("%d %d %d", &a, &b, &c)!=EOF)
//        {
//     
//            if (a + b > c && a + c > b && b + c > a)
//            {
//                if (a == b && b == c)
//                    printf("Equilateral triangle!\n");
//                else if ((a == b) && (b != c) || (c == b) && (b != a) || (a == c) && (b != c))
//                    printf("Isosceles triangle!\n");
//                else if (a != b && b != c)
//                    printf("Ordinary triangle!\n");
//            }
//            else
//                printf("Not a triangle!\n");
//        }
//            return 0;
//    }
//#include <stdio.h>
//
//int main(void)
//{
//    int n = 0;
//    while (scanf("%d", &n) == 1)
//    {
//        int i = 0;
//        for (i = 1;i <= n;i++)
//        {
//            int j = 0;
//
//            for (j = 1;j <= n;j++)
//            {
//                if (i == 1|| i==n || j==1|| j==n)
//                {
//                    printf("* ");
//
//                 }
//                else
//                {
//                    printf("  ");
//                }
//            } 
//
//
//            printf("\n");
//        }
//
//    }
//
//
//
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int i = 0;
//    int j = 0;
//    int n = 0;
//    int m = 0;
//    int a[10][10];
//    scanf("%d %d", &n, &m);
//    for (i = 0; i < n; i++) // 遍历原矩阵的行
//    {
//        for (j = 0; j < m; j++) // 遍历这一行的列
//        {
//            scanf("%d", &a[i][j]);
//        }
//    }
//    for (j = 0; j < m; j++) 
//    {
//        for (i = 0; i < n; i++) 
//        {
//           printf("%d", a[i][j]);
//           if (i < n - 1)
//           {
//               printf(" ");
//           }
//        }
//        printf("\n");
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if (year % 4 == 0 && year % 100 != 0)
//		printf("leap year\n");
//	else if (year % 4 == 0)
//		printf("leap year\n");
//	else
//		printf("not leap year\n");
//	return 0;
////}
//#include <stdio.h>
//
//int main()
//{
//    int ch;
//    printf("input: ");
//    ch = getchar();
//
//    if ((ch >= 'A' && ch <= 'Z') ||
//        (ch >= 'a' && ch <= 'z'))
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
//#include <stdio.h>
//
//int main(void) 
//{
//    int n, i, flag = 1;         
//    scanf("%d", &n);
//    if (n < 2) flag = 0;
//    for (i = 2; i < n; i++) {
//        if (n % i == 0) {
//            flag = 0;          
//            break;              
//        }
//    }
//    if (flag) printf("是素数\n");
//    else      printf("不是素数\n");
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//    int s = 0;
//    int n = 0;
//    int i = 0;
//    printf("input:");
//    scanf("%d", &n);
//    int temp = n;
//    while (temp)
//    {
//       temp /= 10;
//        s++;
//    }
//    temp = n;
//    for (i = 0;i < s;i++)
//    {
//        temp = n % 10;
//        n/= 10;
//        printf("%d", temp);
//    }
//    return 0;
//}