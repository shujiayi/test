//前序加中序建树+后续输出
#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    char data;
    struct node * lchild;
    struct node * rchild;
    node(char ch):data(ch),lchild(nullptr),rchild(nullptr) {}
}BitNode,*BiTree;

BiTree build(string & preorder,string & inorder,int preL,int preR,int inL,int inR){
    if (preL>preR||inL>inR) return nullptr;
    char rootval=preorder[preL];
    BiTree root=new BitNode(rootval);
    int rootindex=inL;//中序里的
    while (inorder[rootindex]!=rootval)
    {
        rootindex++;
    }
    int leftsize=rootindex-inL;
    root->lchild=build(preorder,inorder,preL+1,preL+leftsize,inL,inL+leftsize-1);
    root->rchild=build(preorder,inorder,preL+leftsize+1,preR,inL+leftsize+1,inR);
    return root;//返回值，传到主函数
}

void pastorder(BiTree T){
    if(T==NULL) return;
    pastorder(T->lchild);
    pastorder(T->rchild);
    cout<<T->data;
}

int main(){
    string preorder;
    string inorder;
    cin>>preorder>>inorder;
    int p=preorder.size();
    int q=inorder.size();
    BiTree T;
    T=build(preorder,inorder,0,p-1,0,q-1);//root已经在函数里给了内存了，就赋值给T了
    pastorder(T);
    return 0;
}