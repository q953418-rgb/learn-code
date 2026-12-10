#define _CRT_SECURE_NO_WARNINGS
#include"Tree.h"
#include"queue.h"
BTNode*  buyNode(char x)
{
	BTNode* node = (BTNode*)malloc(sizeof(BTNode));
	node->data = x;
	node->left = node->right = NULL;
	return node;
}

BTNode* createBinaryNode()
{
	BTNode* nodeA = buyNode('A');
	BTNode* nodeB = buyNode('B');
	BTNode* nodeC = buyNode('C');
	BTNode* nodeD = buyNode('D');
	BTNode* nodeE = buyNode('E');
	BTNode* nodeF = buyNode('F');
	nodeA->left = nodeB;
	nodeA->right = nodeC;
	nodeB->left = nodeD;
	nodeC->left = nodeE;
	nodeC->right = nodeF;
	return nodeA;
}

void test01()
{
	BTNode* root = createBinaryNode();
	preOrder(root);
	printf("\n");
	inOrder(root);
	printf("\n");
	postOrder(root);
	printf("\n");
	//printf("size:%d\n", BinaryTreeSize(root));
	//printf("size:%d\n", BinaryTreeSize(root));
	//printf("size:%d\n", BinaryTreeSize(root));
	//printf("size:%d\n", BinaryTreeSize(root,&size));
	//printf("size:%d\n", BinaryTreeSize(root, &size));
	//printf("size:%d\n", BinaryTreeSize(root, &size));
	//printf("size:%d\n", BinaryTreeSize(root));
	//printf("size:%d\n", BinaryTreeSize(root));
	printf("size:%d\n", BinaryTreeSize(root));
	printf("Leaf size:%d\n", BinaryTreeLeafSize(root));
	printf("K size:%d\n", BinaryTreeLevelkSize(root, 3));
	printf("depth:%d\n", BinaryTreeDepth(root));
	if (BinaryTreeFind(root, 'G'))
	{
		printf("找到了%p\n", BinaryTreeFind(root, 'G'));
	}
	else
	{
		printf("未找到\n");
	}
	printf("层序遍历：");
	leverOrder(root);
	BinaryTreeDestory(&root);


}

int main()
{

	test01();
	return 0;
}