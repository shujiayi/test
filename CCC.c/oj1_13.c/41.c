//C 语言实现判断元素是否在集合 M 中
#include<stdio.h>
//递归函数

int isinset(int k,int x){
    if (x<k)
    {
        return 0;
    }
    if (x==k)
    {
        return 1;
    }
    if ((x-1)%2==0)
    {
        int y=(x-1)/2;  //y是 x按(2k+1,3k+1)的规律还原成的更小数，这里k是比较标准，而不是和2k+1,3k+1比
        if (isinset(k,y))//递归函数调用
        {
            return 1;
        }
        
    }
    if ((x-1)%3==0)
    {
        int y=(x-1)/3;
        if (isinset(k,y))
        {
            return 1;
        }
        
    }
    //最后还有return 0;结束
    return 0;//既不能由2y+1也不能由3y+1得到，不属于集合
}
int main(){
    int k,x;
    scanf("%d,%d",&k,&x);//输入格式是两个数之间有","  所以scanf里面要加 , !
    if (isinset(k,x))
    {
        printf("YES\n");
    }else{
        printf("NO\n");
    }
    return 0;
}