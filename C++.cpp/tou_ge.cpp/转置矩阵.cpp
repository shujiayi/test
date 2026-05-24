//转置矩阵
#include<bits/stdc++.h>
using namespace std;
#define MaxSize 100
typedef int ElemType;//重定义元素类型
typedef struct 
{
    int r;
    int c;
    ElemType d;
}Tupnode;
typedef struct 
{
    int rows;
    int cols;
    int nums;
    Tupnode data[MaxSize];//data里面放的是三元组结构体，索引出来的是r,c,d
}TSmatrix;
//矩阵转置,对三元组表
void turnmat(TSmatrix t,TSmatrix &tb)//t是原矩阵，不用传出去，所以不用引用传值，tb要传出去输出，要改变，所以要引用传值
{
    int i,j,k=0;
    tb.rows=t.cols;//转置矩阵的行标等于原矩阵的列标
    tb.cols=t.rows;
    tb.nums=t.nums;
    if (t.nums!=0)//判断原矩阵不为空
    {
        for (int i = 0; i <t.cols; i++)
        {
            for (int j = 0; j<t.nums; j++)
            {
                if (t.data[j].c==i)//j是原矩阵的个数，下标索引，c是原矩阵的列标，==i 从i=1开始找列标
                {
                    tb.data[k].r=t.data[j].c;
                    tb.data[k].c=t.data[j].r;
                    tb.data[k].d=t.data[j].d;//k是tb的个数
                    k++;
                }   
            }   
        }   
    }
}
//二维矩阵生成三元组顺序表
void Creatmat(TSmatrix &t,int A[][9],int M,int N){//为什么这里不写一个9，就会报错，写了就可以运行？
    t.rows=M;
    t.cols=N;
    t.nums=0;
    for (int i = 0; i <M; i++)
    {
        for (int j = 0; j <N; j++)
        {
            if (A[i][j]!=0)
            {
                t.data[t.nums].r=i+1;
                t.data[t.nums].c=j+1;
                t.data[t.nums].d=A[i][j];
                t.nums++;
            }   
        }   
    }
}
//打印
void printmat(TSmatrix t){
    cout<<"行数："<<t.rows<<"\n"<<"列数："<<t.cols<<"\n"<<"非零元素个数："<<t.nums<<endl;
    cout<<"行  列  值"<<endl;
    for (int i = 0; i < t.nums; i++)
    {
        cout<<t.data[i].r<<"   "<<t.data[i].c<<"   "<<t.data[i].d<<endl;
    }
}
int main(){
    ElemType A[8][9] = {
        {0,3,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,2,0,0},
        {0,0,0,7,0,0,0,0,0},
        {0,0,8,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,6,0},
        {0,0,4,0,0,0,0,0,0}
    };//记得二维数组，这样写后面要加分号
    TSmatrix t,tb;
    Creatmat(t,A,8,9);
    cout<<"===== 原三元组矩阵 t =====" << endl;
    printmat(t);
    turnmat(t, tb);
    cout << "\n===== 转置后三元组矩阵 tb =====" << endl;
    printmat(tb);
    return 0;
}
