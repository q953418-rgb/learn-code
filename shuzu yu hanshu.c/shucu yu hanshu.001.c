#define _CRT_SECURE_NO_WARNINGS
// //////////////////////数组、、、、、、、、、、
//#include<stdio.h>
// 
//int main()
//{
//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//int i = 0;
//for (i = 0;i < 10;i++)
//{
//	scanf("%d", &arr[i]);
//}
//for (i = 0;i < 10;i++)
//{
//	printf("arr[%d]=%p\n ",i, &arr[i]);
//}
//printf("%d\n",sizeof(arr)/sizeof(arr[0]));
//return 0;
// }
//#include <stdio.h>
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
//    int i = 0;//遍历⾏
//	//输⼊
//		 for (i = 0; i < 3; i++) //产⽣⾏号
//		 {
//		 int j = 0;
//		 for (j = 0; j < 5; j++) //产⽣列号
//			 {
//			 scanf("%d", &arr[i][j]); //输⼊数据
//			 }
//		 }
//	
//		for (i = 0; i < 3; i++) //产⽣⾏号
//		{
//		int j = 0;
//		 for (j = 0; j < 5; j++) //产⽣列号
//			 {
//			 printf("%d ", arr[i][j]); //输出数据
//			 }
//		 printf("\n");
//		}
//	 return 0;
// }
//#include<stdio.h>
//#include<windows.h>
//int main()
//{
//	char arr1[] = "xue zhi qian nan er hao";
//	char arr2[] = "#######################";
//	int left = 0;
//	int right = strlen(arr1) - 1;
//	
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(1000);
//		system("cls");
//		left++;
//		right--;
//		
//	}
//	return 0;
//}
//
//#include<stdio.h>
//int main() 
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 15;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	int flag = 0;
//	for (i = 0;i < sz;i++)
//	{
//		
//		if (k == arr[i])
//		{
//			printf("找到了");
//			flag = 1;
//			break;
//		}
//		
//			
//	}
//	if(flag==0)
//	printf("没找到");
//	return 0;
//}
//#include<stdio.h>
//int main() 
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;
//	int right = sz - 1;
//	int flag = 0;
//	while (left <= right)
//	{
//		int mid = (left + right) / 2;
//		if (arr[mid] < k)
//			left = mid + 1;
//		else if (arr[mid] > k)
//			right = mid - 1;
//		else
//		{
//			printf("找到了，下标是:%d\n", mid);
//			flag = 1;
//			break;
//		}
//	}
//	if (flag == 0)
//		printf("找不到\n");
//	return 0;
//}



////////////////////////////函数//////////////////////////////

//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double d = 16.0;
//	double r = sqrt(d);
//	printf("%.2lf\n", r);
//	return 0;
//}

//int add(int x, int  y)
//{
//	int z = 0;
//	z = x + y;
//	return z;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d",&a,&b );
//	int r = add(a, b);
//	printf("%d\n", r);
//	return 0;
//}


// void set_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0;i < sz;i++)
//	{
//		arr[i] = -1;
//	}
//}
// void print_arr(int arr[], int sz)
// {
//	 int i = 0;
//	 for (i = 0;i < sz;i++)
//	 {
//		 printf("%d ",arr[i] );
//	 }
// }
//#include<stdio.h>
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr,sz);
//	print_arr(arr,sz);
//
//
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//
//	printf("%d\n", strlen("abcedc"));
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//
//    int i=0;
//    int arr[10] = { 0 };
//   
//   
//  for(i=0;i<10;i++)
//    {
//      scanf("%d", &arr[i]);
//    }
//  for (i = 9;i >=0;i--)
//    { 
//        printf("%d ", arr[i]);
//    }
//    return 0;
//}
//#include <stdio.h>
//int main() 
//{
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
//    for (i = 0;i < n;i++)
//        scanf("%d", &a[i]);
//    for ( j= 0;j < m;j++)
//        scanf("%d", &b[j]);
//    int c[2000] = { 0 };
//    i = 0;
//    j = 0;
//    while (i <n && j < m)
//    {
//        if (a[i] < b[j])
//        {
//            c[k] = a[i];
//            i++;
//        }
//        else
//        {
//            c[k] = b[j];
//            j++;
//        }
//        k++;
//    }
//    while (i < n)
//    { 
//        c[k] = a[i];
//        i++;
//        k++;
//    }
//    while (j < m)
//    {
//        c[k] = b[j];
//        j++;
//        k++;
//    }
//    int t = 0;
//    for (t = 0;t < n + m;t++)
//    {
//        if (t > 0)
//        {
//            printf(" ");
//
//        }
//            printf("%d", c[t]);
//    }
//
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	int sum = 0;
//	for (i = 0;i < sz;i++)
//	{
//		scanf("%d", &arr[i]);
//		sum = sum + arr[i];
//	}
//	double a = 0;
//	a = sum / 10.0;
//	printf("%lf", a);
//
//
//	return 0;
//}
#include<stdio.h>
int main() 
{
	int a[10] = { 0 };
	int b[10] = { 0 };
	int sz = sizeof(a) / sizeof(a[0]);
	int i = 0;
	//int left = 0;
	//int right = 0;
		for (i = 0;i < sz;i++)
		{
			scanf("%d", &a[i]);
		  //错误的替换方式
			//left = i;
			//right = sz - i;
			//a[left] = b[left];
			//a[right] = b[right];
		}
		for (i = 0;i < sz;i++)
		{
			scanf("%d", &b[i]);

		}
		for (i = 0;i < sz;i++)
		{
			//正确的替换方式
			int temp = a[i];
			a[i] = b[i];
			b[i] = temp;
		}
		printf("交换后的a：");
		for (i = 0;i < sz;i++)
		{
			printf("%d ", a[i]);
			}
		printf("交换后的b：");
		for (i = 0;i < sz;i++)
		{
			printf("%d ", b[i]);
		}
	
	//printf("a[10]=%p",&a);
	//printf("b[10]=%p",&b);
	return 0;
}