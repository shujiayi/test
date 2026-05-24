//前序建树+最小深度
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
//情况不够
/*int mindepth(BiTree T){
    if (T==NULL)
    {
        return 1;
    }
    int resdepth=0;
    resdepth=min(mindepth(T->lchild),mindepth(T->rchild))+1;
    return resdepth;
}*/
int mindepth(BiTree T){
    if (T==NULL) return 0;
    if(T->lchild==NULL && !T->rchild) return 1;//叶子节点，左右孩子为空
    if(!T->lchild){
        return mindepth(T->rchild)+1;
    }
    if (!T->rchild)
    {
        return mindepth(T->lchild)+1;
    }
    return min(mindepth(T->lchild),mindepth(T->rchild))+1;
}

int main(){
    BiTree T;
    creatree(T);
    int res=0;
    res=mindepth(T);
    cout<<res<<endl;
    return 0;
}