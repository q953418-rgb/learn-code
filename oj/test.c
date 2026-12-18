//#include<stdlib.h>
//void merge(int* nums1, int nums1Size, int m, int* nums2,
//	int nums2Size, int n) 
//{
//	int size=m + n;
//	if (size == 0)
//	{
//		return;
//	}
//	int* tmp = (int*)malloc(sizeof(int) * size);
//	if (tmp == NULL)
//	{
//		perror("malloc fail!");
//		exit(1);
//	}
//	int i = 0;
//	int j = 0;
//	int k = 0;
//	while (i < m && j < n&&k<size)
//	{
//		if (nums1[i] < nums2[j])
//		{
//			tmp[k] = nums1[i];
//			k++;
//			i++;
//		}
//		else
//		{
//			tmp[k] = nums2[j];
//			k++;
//			j++;
//		}
//	}
//	while (i < m)
//	{
//		tmp[k] = nums1[i];
//		k++;
//		i++;
//	}
//	while (j < n)
//	{
//		tmp[k] = nums2[j];
//		k++;
//		j++;
//	}
//	for (int i = 0;i < k;i++)
//	{
//		nums1[i] = tmp[i];
//	}
//	free(tmp);
//}
//void merge(int* nums1, int nums1Size, int m, int* nums2,
//	int nums2Size, int n)
//{
//	int l1 = m - 1;
//	int l2 = n - 1;
//	int l3 = m + n - 1;
//	while (l1 >= 0 && l2 >= 0)
//	{
//		if (nums1[l1] >= nums2[l2])
//		{
//			nums1[l3] = nums1[l1];
//			l3--;
//			l1--;
//
//		}
//		else
//		{
//			nums1[l3] = nums2[l2];
//			l2--;
//			l3--;
//		}
//	}
//		while (l1 >= 0)
//		{
//			nums1[l3] = nums1[l1];
//			l3--;
//			l1--;
//		}
//		while (l2 >= 0)
//		{
//			nums1[l3] = nums2[l2];
//			l2--;
//			l3--;
//		}
//
//	}
