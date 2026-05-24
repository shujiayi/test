//求和指定数字相同的数的个数！
#include<stdio.h>
int main(){
    int N,m,num;
    scanf("%d %d",&N,&m);//第一行输入N和m，并读取，所以要一起写在第一行
    int count=0;//定义个数
    for(int i=0;i<N;i++){
        scanf("%d",&num);
        if(num==m){//if嵌套在for循环里面，按顺序，每个数字，都会被判断一次
            count++;//满足if条件的话就个数+1！so count++ 要放在if里面
        }
    }
    printf("%d",count);//在for外最后在输出个数
    
    return 0;

}