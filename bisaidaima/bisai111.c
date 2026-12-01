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
#include<stdio.h>
int main()
{
	int n1, d1, n2, d2;
	scanf("%d%d", &n1,&d1);
	scanf("%d%d", &n2, &d2);
	int new = 0;
	new = (n1 * d1 - n2 * d2) / (d1 - d2);
	printf("%d", new);
	return 0;
}