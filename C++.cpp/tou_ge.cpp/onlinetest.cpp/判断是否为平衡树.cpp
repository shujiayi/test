//判断是否是平衡树:左子树深度和右子树的 深度 之差的绝对值不大于1 ,对于每个子树的左右子树，所以要递归只要有一个不符合就false
#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    char data;
    struct node * lchild;
    struct node * rchild;
}BitNode,*BiTree;

void creatree(BiTree & T){  
    char ch;
    cin>>ch;
    if (ch=='#')
    {
        T=NULL;
    }else{
        T=new BitNode;
        T->data=ch;
        creatree(T->lchild);
        creatree(T->rchild);
    }
}
//求树的深度
int treeHeight(BiTree  T){   ////不用加& 因为树T不用传出去
    if (T==NULL)
    {
        return 0;
    }
    int h1=treeHeight(T->lchild);
    int h2=treeHeight(T->rchild);
    return h1>h2 ? h1+1 : h2+1;  //深度等于层数+1，因为根节点的层数是0
}

bool isBalanceTree(BiTree  T){   //不用加& 因为树T不用传出去，像建树creatree 就要加& 把树传出去 到主函数
    if (T==NULL)  //空树是平衡树
    {
        return true;
    }
    int h1=treeHeight(T->lchild);
    int h2=treeHeight(T->rchild);
    if (abs(h1-h2)>1)
    {
        return false;
    }
    //递归判断:子树是不是平衡树
    return isBalanceTree(T->lchild) && isBalanceTree(T->rchild);
}

int main(){
    BiTree T;
    T->lchild=NULL;//初始化左右孩子，不至于是野指针
    T->rchild=NULL;
    creatree(T);
    bool flag=isBalanceTree(T);
    cout<<(flag ? "true":"false")<<endl;
    return 0;
}