#define _CRT_SECURE_NO_WARNINGS
#include"sort.h"
#include"heap.h"
#include"stack.h"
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
void QuicSortNoR(int* arr, int left, int right)
{
	ST st;
	stackinit(&st);
	stackpush(&st, left);
	stackpush(&st, right);
	while (!stm(&st))
	{
		//取栈顶两次
		int end = StackTop(&st);
		stackpop(&st);
		int begin= StackTop(&st);
		stackpop(&st);
		//找基准值
		int keyi = begin;
		int prev = begin;
		int cur = prev + 1;
		while (cur <= end)
		{
			if (arr[cur] < arr[keyi] && ++prev != cur)
			{
				Swap(&arr[cur], &arr[prev]);
			}
			cur++;
		}
		Swap(&arr[keyi], &arr[prev]);
		keyi = prev;

            if (keyi + 1 < end)
			{
				stackpush(&st, keyi+1);
				stackpush(&st, end);
			}
			if (begin< keyi-1)
			{
				stackpush(&st, begin);
				stackpush(&st, keyi-1);
			}
	}
	stackdestroy(&st);
}
void mergesort1(int*arr,int left,int right,int*tmp)
{
	if (right <= left)
	{
		return;
	}
	int mid = (left + right) / 2;
	mergesort1(arr, left, mid, tmp);
	mergesort1(arr, mid+1, right, tmp);
	int begin1 = left, end1 = mid;
	int begin2 = mid + 1, end2 = right;
	int index = begin1;
	while (begin1 <= end1 && begin2 <= end2)
	{
		if (arr[begin1] < arr[begin2])
		{
			tmp[index++] = arr[begin1++];
		}
		else
		{
			tmp[index++] = arr[begin2++];
		}
}
	while (begin1 <= end1)
	{
		tmp[index++] = arr[begin1++];
	}
	while (begin2<= end2)
	{
		tmp[index++] = arr[begin2++];
	}
	for (int i = left;i <= right;i++)
	{
		arr[i] = tmp[i];
	}


}
void MergeSort(int* arr, int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
    mergesort1(arr, 0,n-1, tmp);
	free(tmp);
	tmp = NULL;
}


void CountSort(int* arr, int n)
{
	int min = arr[0], max = arr[0];
	for (int i = 1;i < n;i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	int range = max - min + 1;
	int* count = (int*)malloc(sizeof(int) * range);
	if (count == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	memset(count, 0, sizeof(int) * range);
	for (int i = 0;i < n;i++)
	{
		count[arr[i] - min]++; 
	}
	int index = 0;
	for (int i = 0;i < range;i++)
	{
		while (count[i]--)
		{
			arr[index++] = i + min;
		}
	}
}