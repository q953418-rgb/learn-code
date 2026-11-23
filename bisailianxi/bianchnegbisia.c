#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//int main(void)
//{
//    printf("*** *** *** ***\n");
//    printf("  * * *  *  * *\n");
//    printf("*** * *  *  ***\n");
//    printf("*   * *  *  * *\n");
//    printf("*** *** *** ***\n");
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int N;
//    if (scanf("%d", &N) != 1)
//        return 0;
//    if (N != 4)
//    {
//        printf("No\n");
//        return 0;
//    }
//
//    /* 保存四个点的坐标 */
//    int x[4], y[4];
//
//    for (int i = 0; i < N; i++)
//    {
//        if (scanf("%d %d", &x[i], &y[i]) != 2)
//            return 0;
//    }
//
//    /* 计算每一对点的距离平方，共 6 个 */
//    int d[6];
//    int k = 0;
//
//    for (int i = 0; i < N; i++)
//    {
//        for (int j = i + 1; j < N; j++)
//        {
//            int dx = x[i] - x[j];
//            int dy = y[i] - y[j];
//
//            d[k] = dx * dx + dy * dy;
//            k++;
//        }
//    }
//
//    /* 找出最短距离的平方 */
//    int side = d[0];
//
//    for (int i = 1; i < 6; i++)
//    {
//        if (d[i] < side)
//            side = d[i];
//    }
//
//    /* 统计符合边长和对角线长度的距离 */
//    int edges = 0;
//    int diagonals = 0;
//
//    for (int i = 0; i < 6; i++)
//    {
//        if (d[i] == side)
//            edges++;
//        else if (d[i] == 2 * side)
//            diagonals++;
//    }
//
//    if (side > 0 && edges == 4 && diagonals == 2)
//        printf("Yes\n");
//    else
//        printf("No\n");
//
//    return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int a, b;
//    if (scanf("%d %d", &a, &b) != 2)
//        return 0;
//    while (b != 0)
//    {
//        int r = a % b; 
//        a = b;          
//        b = r;          
//    }
//    printf("%d\n", a);
//    return 0;
//}
//#include <stdio.h>
//
///* start 为 0 时检查第一对，为 2 时检查第二对 */
//int count_pair(const char father[], const char mother[],
//    const char child[], int start)
//{
//    int count = 0;
//    char first = child[start];
//    char second = child[start + 1];
//
//    for (int i = start; i < start + 2; i++)
//    {
//        for (int j = start; j < start + 2; j++)
//        {
//            char a = father[i];
//            char b = mother[j];
//
//            /* Aa 和 aA 表示同一对基因 */
//            if ((a == first && b == second) ||
//                (a == second && b == first))
//            {
//                count++;
//            }
//        }
//    }
//
//    return count;
//}
//
//int gcd(int a, int b)
//{
//    while (b != 0)
//    {
//        int r = a % b;
//        a = b;
//        b = r;
//    }
//
//    return a;
//}
//
//int main(void)
//{
//    char father[5], mother[5], child[5];
//
//    if (scanf("%4s %4s %4s", father, mother, child) != 3)
//        return 0;
//
//    int count_a = count_pair(father, mother, child, 0);
//    int count_b = count_pair(father, mother, child, 2);
//
//    int numerator = count_a * count_b;
//    int denominator = 16;
//    int divisor = gcd(numerator, denominator);
//
//    numerator /= divisor;
//    denominator /= divisor;
//
//    if (denominator == 1)
//        printf("%d\n", numerator);
//    else
//        printf("%d/%d\n", numerator, denominator);
//
//    return 0;
//}

//#include <stdio.h>
//
//int main(void)
//{
//    int x, y;
//    float z = 0;
//    int battle = 50;
//    float sum = 0;
//    scanf("%d%d%f", &x, &y, &z);
//    if ((x / 56.0) > (y * z * 0.01 / 160))
//        sum = ((x / 56.0) - (y * z * 0.01 / 160)) * 56 + (y * z * 0.01 / 160) * (152 + 64) + y * (1 - z * 0.01);
//    else
//        if ((x / 56.0) < (y * z * 0.01 / 160))
//            sum = (x / 56.0) * (152 + 64) + ((y * z * 0.01 / 160) - (x / 56.0)) * 160 + y * (1 - z * 0.01);
//        else
//            sum = (x / 56.0) * (152 + 64) + y * (1 - z * 0.01);
//    printf("%.0f", sum+battle);
//    return 0;
//}
//#include <stdio.h>
//
//int main(void)
//{
//    int x, y;
//    float z;
//    int beaker = 50;
//
//    if (scanf("%d%d%f", &x, &y, &z) != 3)
//        return 0;
//
//    printf("%d\n", beaker + x + y);
//
//    return 0;
//}
//#include <stdio.h>
//#include <ctype.h>
//int main(void)
//{
//    char n[201];
//    while (scanf("%200s", &n) != EOF)
//    {
//        for (int i = 0;n[i] != '\0';i++)
//        {
//            if (n[i] >= 'a' && n[i] <= 'z')
//            {
//                n[i] = toupper(n[i]);
//            }
//            else
//                if (n[i] >= 'A' && n[i] <= 'Z')
//                    n[i] = tolower(n[i]);
//        }
//        printf("%s\n", n);
//    }
//       
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int M,N;
//    int a, b;
//    int sum = 0;
//    scanf("%d%d", &M,&N );
//    for (int i = 0;i < N;i++)
//    {
//        scanf("%d%d", &a, &b);
//        sum += a;
//    }
//    
//    return 0;
//}
//#include <stdio.h>
//int main(void)
//{
//    int m, n, i, j;
//    int price, energy, candidate;
//    int dp[1001];
//    while (scanf("%d%d", &m, &n) == 2)
//    {
//        for (j = 0; j <= m; j++)
//            dp[j] = 0;
//        for (i = 0; i < n; i++)
//        {
//            scanf("%d%d", &price, &energy);
//            for (j = m; j >= price; j--)
//            {
//                candidate = dp[j - price] + energy;
//                if (candidate > dp[j])
//                    dp[j] = candidate;
//            }
//        }
//        printf("%d\n", dp[m]);
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	//printf("我爱中国\n");
//	printf("I love China\n");
//
//
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	while (scanf("%d", &n) != EOF)
//	{
//		if (n < 0)
//		{
//			n = -n;
//			printf("%d\n", n);
//		}
//		else
//			printf("%d\n", n);
//	}
//
//	return 0;
//}
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double s1, s2;
//	while (scanf("%f%f", &s1, &s2) != EOF)
//	{
//		double sheng = 2.0 * sqrt(s1 * s2);
//		printf("%.3f\n", sheng);
//	}
//	return 0;
//}
//#include <stdio.h>
//#include <math.h>
//
//int main(void)
//{
//	double s1, s2;
//
//	while (scanf("%lf %lf", &s1, &s2) == 2)
//	{
//		double sheng = 2.0 * sqrt(s1 * s2);
//		printf("%.3f\n", sheng);
//	}
//
//	return 0;
//}
