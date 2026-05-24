#include<stdio.h>
#include<stdlib.h>  //node节点
typedef struct Node //定义链表节点结构
{
    int data;        //数据域：存储整数
    struct Node*next;//指针域：指向下一个节点的地址
}Node;
//创建链表，传元素数组和元素个数，返回头节点
Node*List(int arr[],int n){
    Node*head=NULL;//头节点初始化为空指针
    Node*tail=NULL;//尾节点初始化为空，每移动一次地址，初始化为空，便于下一次地址的赋值
    /*尾节点的指向更新：当新节点被挂到链表尾部时，是原尾节点的next指向新节点，
    而非新节点的next指向其他内存：
    tail->next = newNode; // 原尾节点的next指向新节点
    tail = newNode;       // 尾指针更新为新节点（新节点成为新的尾节点）*/
    for (int i = 0; i <n; i++)
    {
        Node*newNode=(Node*)malloc(sizeof(Node));
        if (newNode==NULL)
        {
            printf("内存分配失败！\n");
            exit(1);//exit(1)：直接退出整个程序，不管当前在哪个函数，程序直接结束
        }
        newNode->data=arr[i];
        newNode->next=NULL;//防止垃圾值
        // 2. 将新节点插入链表尾部
        if (head==NULL)//第一次分配空间
        {
            head=newNode;
            tail=newNode;
        }else{
            tail->next=newNode;//原节点的next指向新节点
            tail=newNode;//尾指针更新为新节点
        } 
    }
    return head;
}
//3. 删除链表中指定值的节点
//传创建的链表和要删的数
Node*delete(Node*head,int k){
    while (head!=NULL&&head->data==k)
    {
        Node*temp=head;
        head=head->next;
        free(temp);
    }
    Node*current=head;//head的地址指向不能改变
    while (current!=NULL&&current->next!=NULL)
    {
        if (current->next->data==k)
        {
            Node*temp=current->next;
            current->next=temp->next;
            free(temp);
        }else{
            current=current->next;//不是待删节点，继续遍历
        }
    }
    return head;//返回删除后的新头节点
}
void printlist(Node*head){
    Node*curret=head;//不要改变头节点的地址
    while (curret!=NULL)
    {
        printf("%d ",curret->data);
        curret=curret->next;
    }
    printf("\n");
}
void freelist(Node*head){
    Node*current=head;//head指针不移动
    while (current!=NULL)
    {
        Node*temp=current;
        current=current->next;
        free(temp);
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int*arr=(int*)malloc(n*sizeof(int));//创建一段连续的内存，和数组一样，用下标遍历，arr是头指针
    for (int i = 0; i <n; i++)
    {
        scanf("%d",&arr[i]);//i偏移量
    }
    int k;
    scanf("%d",&k);
    Node*head=List(arr,n);
    free(arr);//数组已用于创建链表，现在arr里面为空，但占内存，释放数组内存
    head=delete(head,k);
    printlist(head);
    freelist(head);
    return 0;
}