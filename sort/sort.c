#define _CRT_SECURE_NO_WARNINGS
#include"sort.h"
void InsertSort(int* arr, int n)
{
	for (int i = 0;i < n - 1;i++)
	{
		int end = i;
		int tmp = arr[end + 1];
		while (end >= 0)
		{
			if (arr[end] > tmp)
			{
				arr[end + 1] = arr[end];
				end--;
			}
			else {
				break;
			}
		}
		arr[end + 1] = tmp;
	}
}
void ShellSort(int* arr, int n)
{
	int gap = n;
	while (gap > 1)
	{
		gap = gap / 3 + 1;
		for (int i = 0;i < n - gap;i++)
		{
			int end = i;
			int tmp = arr[end + 1];
			while (end >= 0)
			{
				if (arr[end] > tmp)
				{
					arr[end + 1] = arr[end];
					end-=gap;
				}
				else
				{
					break;
				}

			}
			arr[end + 1] = tmp;
		}
	}
 }
void Swap(int *x,int *y)
{
	int t = *x;
	*x = *y;
	*y = t;
}
void SelectSortsingle(int* arr, int n)
{
	int begin = 0;
	int end = n;
	while (begin < end)
	{
		int min = begin;
		for (int i = begin+1;i <end;i++)
		{
			if (arr[min] > arr[i])
			{
				min = i;
			}
		}
		Swap(&arr[min], &arr[begin]);
		begin++;
	}
}
void SelectSort(int* arr, int n)
{
	int begin = 0;
	int end = n - 1;
	while (begin < end)
	{
		int maxi = begin;
		int mini = begin;
		for (int i = begin + 1;i <= end;i++)
		{
			if (arr[maxi] < arr[i])
			{
				maxi = i;
			}
			if (arr[mini] > arr[i])
			{
				mini = i;
			}
		}
		Swap(&arr[mini], &arr[begin]);
		Swap(&arr[maxi], &arr[end]);
		begin++;
		end--;
	}
}