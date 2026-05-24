#include<bits/stdc++.h>
using namespace std;

typedef struct Node
{
    int weight,parent,leftchild,rightchild;
}HuffmanNode;

void init(HuffmanNode * nodes,int * weights,int n){
    for (int i = 0; i <2*n-1; i++)
    {
        if(i<n){
            nodes[i].weight=weights[i];
        }else{
            nodes[i].weight=0;
        }
        nodes[i].parent=-1;
        nodes[i].leftchild=-1;
        nodes[i].rightchild=-1;
    }
}

void selectMin(int k,int & t,HuffmanNode * nodes){
    int i;
    for (i = 0; i < k; i++)
    {
        if (nodes[i].parent==-1)  //找叶子节点
        {
            t=i;
            break;
        }
    }
    for (; i < k; i++)
    {
        if (nodes[i].parent==-1){//找到没有父节点的子节点，就是叶子节点
        if (nodes[i].weight<nodes[t].weight||(nodes[i].weight==nodes[t].weight&&i<t))
        {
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

void buildHuffman(int n,HuffmanNode * nodes){
    for (int i = n; i < 2*n-1; i++)
    {
        int t1,t2;
        select(i,t1,t2,nodes);
        nodes[t1].parent=i;
        nodes[t2].parent=i;
        nodes[i].leftchild=t1;
        nodes[i].rightchild=t2;
        nodes[i].weight=nodes[t1].weight+nodes[t2].weight;
    }
    
}

void Huffmancode(int n,HuffmanNode * nodes,string * res){
    if (n==0)
    {
        res[0]="0";
        return;
    }
    for (int i = 0; i < n; i++)
    {
        string code="";
        int parent=nodes[i].parent;
        int index=i;
        while (parent!=-1) // 直到parent=-1的时候就是到根节点的时候，路径就算完
        {
            if (nodes[parent].leftchild==index)
            {
                code+="0"+code;
            }else{
                code+="1"+code;
            }
            index=parent;
            parent=nodes[index].parent;
        }
        res[i]=code;
        
    }
    
}

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        int *weights=new int[n];//这里都是中括号
        for (int i = 0; i < n; i++)
        {
            cin>>weights[i];
        }
        HuffmanNode * nodes=new HuffmanNode[2*n-1];//这里都是中括号
        init(nodes,weights,n);
        if(n>1) buildHuffman(n,nodes);
        string * res=new string[n];//这里都是中括号
        Huffmancode(n,nodes,res);
        for (int i = 0; i < n; i++)
        {
            if(i>0) cout<<" ";
            cout<<res[i];
        }
        cout<<endl;
    }
    return 0;
}