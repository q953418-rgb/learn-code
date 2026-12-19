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

///**
// * Definition for singly-linked list.
// * struct ListNode {
// *     int val;
// *     struct ListNode *next;
// * };
// */
//#include<stdio.h>
//struct ListNode* removeElements(struct ListNode* head, int val) {
//	struct ListNode* newhead,*newtail;
//	newhead=newtail = NULL;
//	struct ListNode* pcur = head;
//	while (pcur != NULL)
//	{
//		if (pcur->val != val)
//		{
//			if (newtail == NULL)
//			{
//				newhead = newtail = pcur;
//			}
//			else
//			{
//				newtail->next = pcur;
//				newtail = newtail->next;
//			}
//		}
//		pcur = pcur->next;
//		
//	}
//	if (newtail)
//		{
//			newtail->next = NULL;
//		}
//	return newhead;
//}
 #include<stdio.h>
///**
// * Definition for singly-linked list.
// * struct ListNode {
// *     int val;
// *     struct ListNode *next;
// * };
// */
//struct ListNode* reverseList(struct ListNode* head) {
//    struct ListNode* pcur = head;
//    struct ListNode* newhead = NULL;
//    while (pcur != NULL)
//    {
//        struct ListNode* next = pcur->next;
//        pcur->next = newhead;
//        newhead = pcur;
//        pcur = next;
//    }
//    return newhead;
//
//}
///**
// * Definition for singly-linked list.
// * struct ListNode {
// *     int val;
// *     struct ListNode *next;
// * };
// */
//struct ListNode* reverseList(struct ListNode* head) {
//	if (head == NULL)
//	{
//		return head;
//   }
//	struct ListNode* ni, * n2, * n3;
//	n1 = NULL, n2 = head, n3 = n2->next;
//	while (n2)
//	{
//		n2->next = n1;
//		n1 = n2;
//		n2 = n3;
//		if (n3)
//		{
//			n3 = n3->next;
//		}
//	}
//	return n1;
//}