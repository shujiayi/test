#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    char data;
    struct node * lchild;
    struct node * rchild;
}BitNode,*BiTree;

void creat(BiTree & T){
    char ch;
    cin>>ch;
    if(ch=='#') T=NULL;
    else{
        T=new BitNode;
        T->data=ch;
        creat(T->lchild);
        creat(T->rchild);
    }
}

int depth(BiTree T){
    if (T==NULL)
    {
        return 0;
    }
    return max(depth(T->lchild),depth(T->rchild))+1; 
}

int main(){
    BiTree T;
    creat(T);
    int res=0;
    res=depth(T);
    cout<<res<<endl;
    return 0;
}