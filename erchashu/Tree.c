#define _CRT_SECURE_NO_WARNINGS
#include "Tree.h"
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