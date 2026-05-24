#include<stdio.h>
typedef struct Studen
{
    int num;
    float score;
}s;
int main(){
    s students[100];
    s temp;
    int n,k;
    scanf("%d %d",&n,&k);
    for (int i = 0; i <n; i++)
    {
         // 正确写法：&students[i].num（传成员的地址）
        scanf("%d %f",&students[i].num,&students[i].score);//&
    }
    //================冒泡排序完全支持降序和升序，只要改变if判断的条件========
    for (int i = 0; i <n-1; i++)
    {
        for (int j = 0; j <n-1-i; j++)
        {
            //比较的东西要写出来, 不能结构体自己去比较
            if (students[j].score<students[j+1].score)
            {
                temp=students[j];
                students[j]=students[j+1];
                students[j+1]=temp;
            }
            
        }
        
        
    }
    printf("%d %g",students[k-1].num,students[k-1].score);
    return 0;
    
}