//建树+前序遍历
#include<bits/stdc++.h>
using namespace std;

typedef struct Node
{
    struct  Node * lchild;
    struct  Node * rchild;
    char data;
}TreeNode,*BiTree;
//BiTree 是建树的函数类型
//前序建树：
BiTree Creat(BiTree &T)
{
    char ch;
    cin>>ch;
    if (ch=='#')
    {
        T=NULL;
    }else{
        T=new TreeNode;//动态分配内存，传过来的T，只是一个指针，还没分配内存，现在分配
        T->data=ch;
        Creat(T->lchild);
        Creat(T->rchild);//中 左 右
    }
    return T;
}
//前序遍历的函数名是自己定的
void preorder(BiTree T){   //有cout,就一般是void类型
    if (T==NULL) return;
    cout<<T->data<<" ";//先输出中，就是根节点 T   
    preorder(T->lchild);
    preorder(T->rchild);
}
//中序遍历
void inorder(BiTree T){
    if (T==NULL) return;

    inorder(T->lchild);
    cout<<T->data<<" ";
    inorder(T->rchild);
}
//后续遍历
void postorder(BiTree T){
    if (T==NULL) return;
    
    postorder(T->lchild);
    postorder(T->rchild);
    cout<<T->data<<" ";
}
//层序遍历
void levelorder(BiTree T){
    if (T==NULL) return;
    
    // queue<char> que; 这里的数据类型是BiTree
    queue<BiTree> que;
    que.push(T);//放根
    while (!que.empty())
    {
        BiTree q=que.front();
        que.pop();
        if (q==NULL)continue;
        cout<<q->data<<" ";
        que.push(q->lchild);
        que.push(q->rchild);
    }
}
//用数组模拟队列的层序遍历
void lvlorder(BiTree T){
    if (T==NULL) return;
    
    BiTree BiTQ[100];//放二叉树结点指针的数组,指针数组，下标是整数
    int front=-1,rear=-1;//这里，是为了front=rear 作为队列为空的条件
    BiTQ[++rear]=T;//放根
    while (front!=rear)//队列不为空
    {
        BiTree q=BiTQ[++front];//定义一个q指针，指向队列的头元素，++front是头元素出队
        if(q==NULL) continue;
        cout<<q->data<<" ";
        if (q->lchild!=NULL)
        {
            BiTQ[++rear]=q->lchild;
        }
        if (q->rchild!=NULL)
        {
            BiTQ[++rear]=q->rchild;
        }
    }
}
int main(){
    //定义一个数，是你写的类型BiTree
    BiTree T;
    Creat(T);
    cout<<"前序遍历的结果："<<endl;
    preorder(T);
    cout<<endl;
    cout<<"中序遍历的结果："<<endl;
    inorder(T);
    cout<<endl;
    cout<<"后序遍历的结果："<<endl;
    postorder(T);
    cout<<endl;
    cout<<"用队列的层序遍历的结果："<<endl;
    levelorder(T);
    cout<<endl;
    cout<<"用数组模拟队列的层序遍历的结果："<<endl;
    lvlorder(T);
    cout<<endl;
    return 0;
}