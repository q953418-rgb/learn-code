#define _CRT_SECURE_NO_WARNINGS
/////////////////////移除元素////////////////////
///////////////////1//////////////////////
//int removeElement(int* nums, int numsSize, int val)
//{
//    for (int i = 0;i < numsSize;i++)
//    {
//        if (nums[i] == val)
//        {
//            int pos = i;
//
//            for (int j = pos;j < numsSize - 1;j++)
//            {
//                nums[j] = nums[j + 1];
//            }
//            numsSize--;
//            i--;
//        }
//    }
//    return numsSize;
//}
///////////////2/////////////////////
//int removeElement(int* nums, int numsSize, int val) {
//
//    if (numsSize == 0)
//        return 0;
//    int* tmp = malloc(numsSize * sizeof(int));
//    if (tmp == NULL)
//        exit(1);
//    int j = 0;
//    for (int i = 0;i < numsSize;i++)
//    {
//        if (nums[i] != val)
//        {
//            tmp[j] = nums[i];
//            j++;
//        }
//    }
//    int temp = j;
//    for (int j = 0;j < temp;j++)
//    {
//        nums[j] = tmp[j];
//    }
//    free(tmp);
//    return temp;
//}
///////////////3///双指针/////////////////
//int removeElement(int* nums, int numsSize, int val) {
//    //定义两个变量
//    int dst = 0, src = 0;
//    while (src < numsSize)
//    {
//        //src值跟val比较
//        if (nums[src] != val)
//        {
//            nums[dst] = nums[src];
//            dst++;
//        }
//        src++;
//    }
//    return dst;
//}
////////////////////////2.4.2 删除有序数组中的重复项/////////////////
//int removeDuplicates(int* nums, int numsSize) {
//    int dest = 0;
//    int src = dest + 1;
//    while (src < numsSize)
//    {
//        if (nums[src] == nums[dest])
//        {
//            src++;
//        }
//        else
//        {
//            dest++;
//            nums[dest] = nums[src];
//            src++;
//        }
//    }
//    return dest + 1;
//}
////////////////1////合并两个有序数组///////////////
//void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n)
//{
//    int a = m - 1;
//    int b = n - 1;
//    int c = m + n - 1;
//    while (a >= 0 && b >= 0)
//    {
//        if (nums1[a] >= nums2[b])
//        {
//            nums1[c] = nums1[a];
//            c--;
//            a--;
//        }
//        else
//        {
//            nums1[c] = nums2[b];
//            b--;
//            c--;
//        }
//    }
//    while (b >= 0)
//    {
//        nums1[c] = nums2[b];
//        b--;  c--;
//
//    }
//    while (a >= 0)
//    {
//        nums1[c] = nums1[a];
//        c--;
//        a--;
//    }
//}
//////////////////2////////////
//void merge(int* nums1, int nums1Size, int m,
//    int* nums2, int nums2Size, int n)
//{
//    // 把 nums2 的数据放到 nums1 后面
//    for (int i = 0; i < n; i++)
//    {
//        nums1[m + i] = nums2[i];
//    }
//
//    // 对全部 m+n 个数据进行冒泡排序
//    int size = m + n;
//
//    for (int end = size; end > 1; end--)
//    {
//        int flag = 1;
//
//        for (int j = 0; j < end - 1; j++)
//        {
//            if (nums1[j] > nums1[j + 1])
//            {
//                int tmp = nums1[j];
//                nums1[j] = nums1[j + 1];
//                nums1[j + 1] = tmp;
//
//                flag = 0;
//            }
//        }
//
//        if (flag == 1)
//            break;
//    }
//}
//////////////////////3/////////////////
//#include <stdlib.h>
//void merge(int* nums1, int nums1Size, int m,
//    int* nums2, int nums2Size, int n)
//{
//    int size = m + n;
//
//    if (size == 0)
//        return;
//
//    int* tmp = malloc(size * sizeof(int));
//    if (tmp == NULL)
//        exit(EXIT_FAILURE);
//
//    int i = 0; // 遍历 nums1 的前 m 个有效数据
//    int j = 0; // 遍历 nums2
//    int k = 0; // 临时数组的存放位置
//
//    // 两个数组都还有数据时，选较小的放进去
//    while (i < m && j < n)
//    {
//        if (nums1[i] <= nums2[j])
//        {
//            tmp[k] = nums1[i];
//            i++;
//        }
//        else
//        {
//            tmp[k] = nums2[j];
//            j++;
//        }
//
//        k++;
//    }
//
//    // nums1 如果还有剩余，全部放进去
//    while (i < m)
//    {
//        tmp[k] = nums1[i];
//        i++;
//        k++;
//    }
//    // nums2 如果还有剩余，全部放进去
//    while (j < n)
//    {
//        tmp[k] = nums2[j];
//        j++;
//        k++;
//    }
//    // 将合并结果复制回 nums1
//    for (int t = 0; t < size; t++)
//    {
//        nums1[t] = tmp[t];
//    }
//
//    free(tmp);
//}