//前序建树+中序的逆序输出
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
    if (ch=='#'){
        T=NULL;
    }else{
        T=new BitNode;
        T->data=ch;
        creatree(T->lchild);
        creatree(T->rchild);
    }
    
}
//中序的逆序:后，中，前
void turn_inorder(BiTree T){
    if(T==NULL) return;
    turn_inorder(T->rchild);
    cout<<T->data;
    turn_inorder(T->lchild);
}
int main(){
    BiTree T;
    creatree(T);
    turn_inorder(T);
    return 0;
}