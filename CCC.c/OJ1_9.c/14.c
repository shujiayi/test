#include <stdio.h>
typedef struct//可以不加标签名
{
    int a;
    int b;
    int g;
    int k;
}carpet;
int main(){
    int n;
    scanf("%d",&n);
    carpet arr[10000];//地毯数组
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d %d",&arr[i].a,&arr[i].b,&arr[i].g,&arr[i].k);//加下标[i]
    }
    int x,y;
    scanf("%d %d",&x,&y);
    int res=-1;
    for (int i = 0; i < n; i++)//不能从1开始，因为是索引，应该从0开始，n就越界了
    {
        carpet c=arr[i];//这样后面写会轻松写，也可以直接arr[i]
        if (x>=c.a&&x<=c.a+c.g&&y>=c.b&&y<=c.b+c.k)
        {
            res=i+1;//不用break，因为有覆盖的情况
        }
        
    }
    printf("%d",res);
    return 0;
}