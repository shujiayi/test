//哈夫曼编码：向左编码是0，向右编码是1
//哈夫曼权重：路径乘编号的值，父节点的编号等于左右子节点的编号之和
//只给几个叶子节点，要使其权重最小
//总共 2n-1 个节点 度为0的节点为n,度为2的节点为n-1;式子：n(0)=n(2)+1;
#include<bits/stdc++.h>
using namespace std;

typedef struct Node
{
    int weight;
    int parent,leftchild,rightchild;
}HuffmanNode;
//初始化
void init(HuffmanNode * nodes,int * weights,int n){
    for (int i = 0; i <2*n-1; i++)
    {
        if(i<n){
            nodes[i].weight=weights[i];
        }
        else{
            nodes[i].weight=0;
        }
        nodes[i].parent=-1;
        nodes[i].leftchild=-1;
        nodes[i].rightchild=-1;
    }
}

void selectMin(int k,int & t,HuffmanNode * nodes){
    int i;//定义在外面，两个for循环都可以用，定义在第一个for循环里面，第二个for循环就不能用了
    for (i = 0; i < k; i++)
    {
        if (nodes[i].parent==-1)//找到第一个叶子节点
        {
            t=i;
            break;
        }
    }
    for (;i <k; i++)
    {
        if (nodes[i].parent==-1){//t 之后的第二个 还没有父节点的子节点
            if(nodes[i].weight<nodes[t].weight||(nodes[i].weight==nodes[t].weight&&i<t)){
                t=i;
            }
        } 
    }
}
void select(int k,int & t1,int & t2,HuffmanNode * nodes){
    selectMin(k,t1,nodes);
    nodes[t1].parent=0;
    selectMin(k,t2,nodes);
}

void buildhufuman(int n,HuffmanNode * nodes){ //建树，建度为2的树
    for (int i = n; i <2*n-1; i++)//对于每一个新建的从n开始
        {
            int t1,t2;
            select(i,t1,t2,nodes);
            nodes[t1].parent=i;  //赋值的是下标
            nodes[t2].parent=i;
            nodes[i].leftchild=t1;//小的先放下面,小的放左边
            nodes[i].rightchild=t2;
            nodes[i].weight=nodes[t1].weight+nodes[t2].weight;//建度为2的节点
        }

}
//编码
void HuffmanCode(int n,HuffmanNode * nodes,string * res){ //res是多维数组所以是 string* 
    if (n==1)         //n=1的特殊处理
        {
            res[0]="0";
            return;
        }
        
    for (int i = 0; i < n; i++) //对于每个最初给的叶子节点
    {
        string code="";//字符串直接相加
        int parent=nodes[i].parent;//父节点的下标
        int index=i;  //当前节点的下标
        while (parent!=-1)//找有父节点的节点,要更新index和parent，不然会无限循环
        {
            if (nodes[parent].leftchild==index)//判断这个下标是左孩子，还是右孩子，从根节点到叶子节点的哈夫曼编码值是唯一的，所有可以这样判断
            {
                code="0"+code;
            }else{ //这个i不是parent的左节点就是右节点
                code="1"+code;
            }
            index=parent;//往上递增
            parent=nodes[index].parent;//此时的index已经是上把的parent了
        }
        res[i]=code;  //到每一个叶子节点都有一个编码，一串编码是一位字符串，多个一维 就是二维
    }
}

int main(){
    int q;
    cin>>q;
    while (q--)
    {
        int n;
        cin>>n;
        int * weights=new int[n];
        for(int i=0;i<n;i++){
            cin>>weights[i];
        }
        HuffmanNode * nodes=new HuffmanNode[2*n-1];//给树nodes分配初始内存
        //建树之前初始化
        init(nodes,weights,n);
        if(n>1) buildhufuman(n,nodes);
        //编码
        string * codes=new string[n];  //这里一定要加 * 不然不过！！！因为是多维数组
        HuffmanCode(n,nodes,codes);
        for (int i = 0; i <n; i++)
        {
            if(i>0) cout<<" ";
            cout<<codes[i];
        }
        cout<<endl;
        //释放动态内存
        delete[] weights;
        delete[] nodes;
        delete[] codes;
    }
    return 0;
}
