#define _CRT_SECURE_NO_WARNINGS
#include "Tree.h"
#include"queue.h"
void preOrder(BTNode *root)
{
	if (root == NULL)
	{
		printf("null ");
			return 0;


	}
	printf("%c ", root->data);
	preOrder(root->left);
	preOrder(root->right);
}
void inOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("null ");
		return 0;


	}
	
	inOrder(root->left);
printf("%c ", root->data);
	inOrder(root->right);
}
void postOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("null ");
		return 0;


	}
	postOrder(root->left);
	postOrder(root->right);
	printf("%c ", root->data);
}
////int size = 0;
////int BinaryTreeSize(BTNode* root)
////{
////	if (root == NULL)
////	{
////		return 0;
////	}
////	size++;
////	BinaryTreeSize(root->left);
////	BinaryTreeSize(root->right);
////	return size;
////}
////int BinaryTreeSize(BTNode* root, int* psize)
////{
////	if (root == NULL)
////	{
////		return 0;
////	}
////	(*psize)++;
////	BinaryTreeSize(root->left,psize);
////	BinaryTreeSize(root->right,psize);
////	return *psize;
////}
//int BinaryTreeSize(BTNode* root)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	return 1 + BinaryTreeSize(root->left) +
//		BinaryTreeSize(root->right);
//}
//int BinaryTreeLeafSize(BTNode* root)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	if (root->left == NULL && root->right == NULL)
//	{
//		return 1;
//	}
//	return BinaryTreeLeafSize(root->left ) +
//		BinaryTreeLeafSize(root->right );
//}
//int BinaryTreeLevelkSize(BTNode* root,int k)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	if (k == 1)
//	{
//		return 1;
//	}
//	return  BinaryTreeLevelkSize( root->left , k-1)+
//		BinaryTreeLevelkSize(root->right, k-1);
//}
//int BinaryTreeDepth(BTNode* root)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	int leftDep = BinaryTreeDepth(root->left);
//	int rightDep=BinaryTreeDepth(root->right);
//	return 1 + (leftDep > rightDep ? leftDep : rightDep);
//}
//BTNode* BinaryTreeFind(BTNode* root, BTDataType x)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	if (root->data == x)
//	{
//		return root;
//	}
//	
//	BTNode* leftFind = BinaryTreeFind(root->left, x);
//	if (leftFind)
//	{
//		return leftFind;
//	}
//	BTNode* rightFind = BinaryTreeFind(root->right, x);
//	if (rightFind)
//	{
//		return rightFind ;
//	}
//	return NULL;
//}
//void BinaryTreeDestory(BTNode** proot)
//{
//	if (*proot == NULL)
//	{
//		return;
//	}
//	BinaryTreeDestory( &((*proot)->left));
//	BinaryTreeDestory(&((*proot)->right));
//	free(*proot);
//	*proot = NULL;
//}
//void leverOrder(BTNode* root)
//{
//	Queue q;
//	QueueInit(&q);
//	QueuePush(&q, root);
//	while (!QueueEmpty(&q))
//	{
//		//取队头，出队头
//		BTNode* top = QueueFront(&q);
//		QueuePop(&q);
//		printf("%c ", top->data);
//		if (top->left)
//		{
//			QueuePush(&q, top->left);
//		}
//		if (top->right)
//		{
//			QueuePush(&q, top->right);
//		}
//	}
//	QueueDestroy(&q);
//}
int BinaryTreeSize(BTNode* root)
{
	if (root == NULL)
	{
		return 0;
	}
	return 1 + BinaryTreeSize(root->left) + 
		BinaryTreeSize(root->right);
}
int BinaryTreeLeafSize(BTNode* root)
{
	if (root == NULL)
	{
		return 0;
	}
	if (root->left == NULL && root->right == NULL)
	{
		return 1;
	}
	return BinaryTreeLeafSize(root->left) 
		+ BinaryTreeLeafSize(root->right);
}
int BinaryTreeLevelkSize(BTNode* root, int k)
{
	if (root == NULL)
	{
		return 0;
	}
	if (k == 1)
	{
		return 1;
	}
	return BinaryTreeLevelKSize(root->left, k - 1)
		+ BinaryTreeLevelKSize(root->right, k - 1);

}
int BinaryTreeDepth(BTNode* root)
{
	if (root == NULL)
	{
		return 0;
	}
	int leftDep = BinaryTreeDepth(root->left);
	int rightDep = BinaryTreeDepth(root->right);
	return 1 + (leftDep > rightDep ? leftDep : rightDep);
}
BTNode* BinaryTreeFind(BTNode* root, BTDataType x)
{
	if (root == NULL)
	{
		return NULL;
	}
	if (root->data == x)
	{
		return root;
	}
	BTNode* leftFind = BinaryTreeFind(root->left, x);
	if (leftFind)
	{
		return leftFind;
	}
	BTNode* rightFind = BinaryTreeFind(root->right , x);
	if (rightFind)
	{
		return rightFind;
	}
	return NULL;
}
void BinaryTreeDestory(BTNode** proot)
{
	if (*proot == NULL)
	{
		return;
	}
	BinaryTreeDestory(&((*proot)->left));
	BinaryTreeDestory(&((*proot)->right));
	free(*proot);
	*proot = NULL;
}
void leverOrder(BTNode* root)
{
	Queue q;
	QueueInit(&q);
	QueuePush(&q, root);
	while (!QueueEmpty(&q))
	{
		BTNode* top = QueueFront(&q);
		QueuePop(&q);
		printf("% c ", top->data);
		if (top->left)
		{
			QueuePush(&q, top->left );

		}
		if (top->right)
		{
			QueuePush(&q, top->right);

		}
		
	}
QueueDestroy(&q);
}