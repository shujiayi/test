#include<stdio.h>
int main(){
    int n;//学生人数
    scanf("%d",&n);
    int score;
    int max_score=0;//最高分初始化为0,因为分数从0到100
    for(int i=0;i<n;i++){//括号里的是循环运行的次数，大括号里的是每次运行时要完成的语句。
        //for里面要用分号隔开！！！
        scanf("%d",&score);//循环，每次都读取一个分数，按顺序读取分数
        if(score>max_score){
            max_score=score;
        }
    }
    printf("%d",max_score);
    return 0;
}