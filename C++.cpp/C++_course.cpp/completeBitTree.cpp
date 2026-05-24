//判断是否是完全二叉树
#include<bits/stdc++.h>
using namespace std;
typedef struct Node
{
    char  data;
    struct Node* lchild;
    struct Node* rchild;
}BitNode,*BiTree;

bool ISCompleteBiTree(BiTree T){
    bool leaf=false;//标记是否已经进入叶子节点
    int front,rear;
    BitNode *BiTQ[100],*q;//q是层序遍历当前的元素
    front=rear=-1;
    if(T==NULL){
        return true;
    }
    BiTQ[++rear]=T;//入队根节点
    while (front!=rear)
    {
        q=BiTQ[++front];
        if (leaf&& !(q->lchild==NULL && q->rchild==NULL))//至少一个节点
        {
            return false;
        }
        if(q->lchild!=NULL&&q->rchild!=NULL){
            BiTQ[++rear]=q->lchild;
            BiTQ[++rear]=q->rchild;
        }
        else if (q->lchild==NULL&&q->rchild!=NULL)
        {
            return false;
        }else{
            leaf=true;
            if (q->lchild!=NULL)
            {
                BiTQ[++rear]=q->lchild;
            }
        }
    }
    return true;
}
