//由模式串，求next数组，用C语言的写法
//kmp算法_2
#include<bits/stdc++.h>
using namespace std;
void getnext(char T[],int next[]){ //数组退化为指针，传地址，所以可以改变next数组的值
    int j=0,k=-1;//j是遍历next数组的下标，k是前后缀相等的最大长度
    next[0]=-1;
    int len=strlen(T);
    while (j<len-1)
    {
        if (k==-1||T[j]==T[k])//j是前缀的下标，k是后缀的下标
        {
            j++;
            k++;
            next[j]=k;
        }else{
            k=next[k];//k还是数组下次回溯的位置，此时不相等，所以回退到最长前一个前后缀相等的位置，减少重复比对
        }   
    }
}
int main(){
    char T[101];//模式串
    int next[101];
    scanf("%s",T);
    getnext(T,next);
    int len=strlen(T);
    for (int i = 0; i <len; i++)
    {
        printf("%d ",next[i]);//空格
    }
    return 0;
}