#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    char data;
    struct node * lchild;
    struct node * rchild;
}BitNode,*BiTree;

void Creatree(BiTree & T){ //这里传过来的是一颗树
    char ch;
    cin>>ch;
    if (ch=='#')
    {
        T=NULL;
    }else{
        T=new BitNode; //这里给（节点）子树创建内存
        T->data=ch;
        Creatree(T->lchild);
        Creatree(T->rchild);//建左右子树
    }
    //如果是BiTRee类型的函数就要写这个，但是这里是void类型就不用写 return T;
}

void preorder(BiTree T){
    if (T==NULL) return;
    cout<<T->data<<" ";
    preorder(T->lchild);
    preorder(T->rchild);
}

int main(){
    BiTree T;
    Creatree(T);
    preorder(T);
    cout<<endl;
    return 0;
}
