#define _CRT_SECURE_NO_WARNINGS
#include"sort.h"
#include"heap.h"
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
		if (maxi == begin)
		{
			maxi = mini;
		}
		Swap(&arr[mini], &arr[begin]);
		Swap(&arr[maxi], &arr[end]);
		begin++;
		end--;
	}
}
//堆排序 n*logn
void HeapSort(int* arr, int n)
{
	//建堆——向下调整算法建堆 o(n)
	for (int i = (n - 1 - 1) / 2; i >= 0; i--)
	{
		AdjustDown(arr, i, n);
	}

	////建堆——向上调整算法建堆n*logn
	//for (int i = 0; i < n; i++)
	//{
	//	AdjustUp(arr, i);
	//}

	//堆排序n*logn
	int end = n - 1;
	while (end > 0)
	{
		Swap(&arr[0], &arr[end]);
		AdjustDown(arr, 0, end);
		end--;
	}
}
void BubbleSort(int* arr, int n)
{
	for (int i=0;i<n-1;i++)
	{
		int flag = 0;
		for (int j = 0;j < n - 1 - i;j++)
		{
			if (arr[j] > arr[j + 1])
			{
				Swap(&arr[j], &arr[j + 1]);
				flag = 1;
			}
		}
		if (flag = 0)
		{
			break;
		}
	}
}
int _QuickSort(int* arr, int left, int right)
{
	int keyi = left;
	++left;
	while (left<=right)
	{
		while (left <= right && arr[right] > arr[keyi])
		{
			right--;
		}
		while (left <= right && arr[left] < arr[keyi])
		{
			left++;
		}
		if (left <= right)
		{
			Swap(&arr[right], &arr[left]);
			right--;
			left++;
		}
	}
	Swap(&arr[right], &arr[keyi]);
	return right;
}

int _QuickSort1(int* arr, int left,int right)
{
	int keyi = left;
	int prev = left;
	int cur = prev + 1;
	while (cur <= right)
	{
		if (arr[cur] < arr[keyi] && ++prev != cur)
		{
			Swap(&arr[prev], &arr[cur]);	
		}
		cur++;
	}
	Swap(&arr[prev], &arr[keyi]);
	return prev;
}
void QuickSort(int* arr, int left, int right)
{
	if (left >= right)
	{
		return;
	}
	//int keyi = _QuickSort(arr, left, right);
	int keyi = _QuickSort1(arr, left, right);
	QuickSort(arr, left, keyi - 1);
	QuickSort(arr, keyi+1, right);
}

