#define _CRT_SECURE_NO_WARNINGS
////////////////////1////////////
//#include<stdio.h>
//void rotate(int* nums,int n, int k)
//{
//	while (k--)
//	{
//		int tmp = nums[n - 1];
//		for (int i = n - 1;i > 0;i--)
//		{
//			nums[i] = nums[i - 1];
//		}
//		nums[0] = tmp;
//	}
//}
//int main()
//{
//	int k = 0;
//	int nums[100];
//	int n = 0;
//	scanf("%d", &k);
//	scanf("%d", &n);
//	for (int i = 0;i < n;i++)
//	{
//		scanf("%d", &nums[i]);
//	}
//	rotate(nums,n,k);
//	for (int i = 0;i < n;i ++ )
//	{
//		printf("%d", nums[i]);
//	}
//	return 0;
//}
///////////////////2//////////////////
//#include<stdio.h>
//void rotate(int* nums, int n, int k)
//{
//	int tmp[n];
//	for (int i = 0;i < n;i++)
//	{
//		tmp[(i+k)%n] = nums[i];
//	}
//	for (int i = 0;i < n;i++)
//	{
//		 nums[i]=tmp[i];
//	}
//}
////////////////3///////////////
//#include<stdio.h>
//void reverse(int* nums, int left, int right)
//{
//	while (left < right)
//	{
//		int tmp = nums[left];
//		nums[left] = nums[right];
//		nums[right] = tmp;
//		left++;
//		right--;
//	}
//
//}
//void rotate(int* nums, int n, int k)
//{
//	k = k % n;
//	reverse(nums,0,n-k-1);
//	reverse(nums,n-k,n-1);
//	reverse(nums,0,n-1);
//}
//////////////////////