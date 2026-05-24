//输出左子树，前序建树
#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    char data;
    struct node * lchild;
    struct node * rchild;
}BitNode,*BiTree;

void buildtree(BiTree & T,bool isleftchild,string & res){
    char ch;
    cin>>ch;
    if(ch=='#'){
        T==NULL;
    }
    else{
        T=new BitNode;
        T->data=ch;
        buildtree(T->lchild,true,res);
        buildtree(T->rchild,false,res);
        if(T->lchild==NULL&&T->rchild==NULL&&isleftchild){
            res+=T->data;
        }
    }
}
int main(){
    int n;
    cin>>n;
    while (n--)
    {
        BiTree T;
        string res;
        buildtree(T,false,res);
        cout<<res<<endl;
    }
    return 0;
}