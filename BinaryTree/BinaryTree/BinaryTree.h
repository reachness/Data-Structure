#pragma once
#include<stdbool.h>
#include <stdlib.h>
#include <time.h>

typedef int BDataType;
typedef struct BinaryTreeNode
{
	BDataType x;
	struct BinaryTreeNode* leftchild;
	struct BinaryTreeNode* rightchild;
	int height; // cached height for dynamic programming
}BTNode;


//typedef struct BinaryTree
//{
//
//}BiTree;

void PrevOrder(BTNode* root);
BTNode* BuyNode(BDataType x);
void MidOrder(BTNode* root);
void BackOrder(BTNode* root);
//int TreeSize(BTNode* root,int*size);
int TreeLeafSize(BTNode* root);
int TreeHeight(BTNode* root);
// Recalculate and cache heights for all nodes (post-order)
void RecalcHeights(BTNode* root);
// Return height from cached value (call RecalcHeights after building/modifying tree)
int TreeHeight_DP(BTNode* root);