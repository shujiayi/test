//头歌任务——约瑟夫环
//不用计数器
#include<bits/stdc++.h>
using namespace std;
struct Node
{
    int val;
    Node* next;
    Node(int x):val(x),next(nullptr){};
};
int yuesefu(int n,int k)//环内个数，和出来的值
{
    Node* head=new Node(1);
    Node* cur=head;
    for (int i=2; i<=n; i++)
    {
        cur->next=new Node(i);//直接新，当前的下一个节点，创建一个新空间
        cur=cur->next;   //移到现在新建的节点，下次的next就是要新建的节点了
        //cur->val=i;
        //cur=cur->next;
    }
    cur->next=head;   //完成循环
    while (cur!=cur->next)
    {
        for (int i =1; i<k; i++)//没执行前，cur是指向头指针的前一个，i=1 的时候是执行了一次的，到k-1次时，就走了k-1步，结束循环时，cur指针指向目标的前一个
    {
        cur=cur->next;
    }
    Node* temp=cur->next;//此时temp等于目标指针
    cur->next=temp->next;//本来的目标指针就放目标指针的下一个，完成去除
    delete temp;
    }
    return cur->val;//最后返回剩下的一个值
}
int main(){
    int n,k;
    cin>>n>>k;
    int res=yuesefu(n,k);
    cout<<res<<endl;
    return 0;
}