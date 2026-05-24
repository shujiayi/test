#include<stdio.h>
#include<string.h>
typedef struct Studen
{
    char name[21];
    int score;
}s;
int main(){
    s students[20];
    s temp;
    int n;
    scanf("%d",&n);
    for (int i = 0; i <n; i++)
    {
         // 正确写法：&students[i].score（传成员的地址）
        scanf("%s %d",students[i].name,&students[i].score);//&
    }
    //================冒泡排序完全支持降序和升序，只要改变if判断的条件========
    for (int i = 0; i <n-1; i++)
    {
        for (int j = 0; j <n-1-i; j++)
        {
            //比较的东西要写出来, 不能结构体自己去比较
            if (students[j].score<students[j+1].score||students[j].score == students[j+1].score&&strcmp(students[j].name,students[j+1].name)>0)
            {
                temp=students[j];
                students[j]=students[j+1];
                students[j+1]=temp;
            }
        }   
    }
    //printf("请输入结果\n");
    for (int i = 0; i <n; i++)
    {
        printf("%s %d\n",students[i].name,students[i].score);
    }
    return 0;
    
}