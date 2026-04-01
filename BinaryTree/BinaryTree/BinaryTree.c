#include "BinaryTree.h"


//前序遍历
void PrevOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("N ");
		return;
	}
	printf("%d ", root->x);
	PrevOrder(root->leftchild);
	PrevOrder(root->rightchild);
}
//中序遍历
void MidOrder(BTNode* root)
{
	//左根右
	if (root == NULL)
	{
		printf("N ");
		return;
	}
	MidOrder(root->leftchild);
	printf("%d ", root->x);
	MidOrder(root->rightchild);

}
//后序
void BackOrder(BTNode* root)
{
	//左右根
	if (root == NULL)
	{
		printf("N ");
		return;
	}
	BackOrder(root->leftchild);
	
	BackOrder(root->rightchild);
	printf("%d ", root->x);
}
//层序遍历

BTNode* BuyNode(BDataType x)
{
	BTNode* newnode = (BTNode*)malloc(sizeof(BTNode));
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
		return;
	}
	newnode->x = x;
	newnode->leftchild = NULL;
	newnode->rightchild = NULL;
	return newnode;
}
//求节点的个数
//int TreeSize(BTNode* root,int*size)
//{
//	//int count = 0;//这样不可以，因为你每个栈帧里都会有一个count，没有累加起来，最后返回的是最初的count+1；我靠今天我才知道
//	//也不能用静态的，因为后面再调用的时候不会再初始化为0，所以这样写是不行的，所以可以另外传一个参数，但是需要是int*类型的
//	//防止改变,这样每个栈帧都有一个size，但是指向的是同一个size
//	//w我们这里可以用递归分治的思想来写
//	//1.空 0个
//	//2.不为空 左子树+右子树+1
//
//	if (root == NULL)
//	{
//		return 0;
//	}
//	else
//	{
//		++(*size);
//	}
//	TreeSize(root->leftchild,size);
//	TreeSize(root->rightchild,size);
//	return *size;
//
//}
//求节点的个数
int TreeSize(BTNode* root)
{
	//递归分治的思想
	return root == NULL ? 0 : TreeSize(root->leftchild) + TreeSize(root->rightchild) + 1;//一行搞定
}
//求叶子节点个数
int TreeLeafSize(BTNode* root)
{
	if (root == NULL) return 0;
	if (root->leftchild == NULL && root->rightchild == NULL) return 1;
	
	return TreeLeafSize(root->leftchild) + TreeLeafSize(root->rightchild);
	
}
//求这棵树的高度
//这样写当树比较深的时候就会有很多重复的计算，效率比较低，所以可以把每个节点的高度保存下来，这样就不会有重复的计算了，效率就会提高很多，这就是动态规划的思想
int TreeHeight(BTNode* root)
{
	if (root == NULL)
	{
		return 0;
	}
	int leftheight = TreeHeight(root->leftchild);
	int rightheight = TreeHeight(root->rightchild);//用来记录结果，防止一直重复调用，动态规划的思想就是把结果保存下来，避免重复计算
	return max(rightheight,leftheight) + 1;

}
//这样写当树比较深的时候就会有很多重复的计算，效率比较低，所以可以把每个节点的高度保存下来，
// 这样就不会有重复的计算了，效率就会提高很多，这就是动态规划的思想
//int TreeHeight(BTNode* root)
//{
//	if (root == NULL)
//	{
//		return 0;
//	}
//	return max(TreeHeight(root->leftchild), TreeHeight(root->rightchild)) + 1;
//	
//}