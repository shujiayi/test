#include<stdio.h>
#include<stdlib.h>
typedef struct //植株信息
{
    int row;
    int col;
    int num;//花生个数
}peanut;//花生
int compare(const void* a,const void* b){
    peanut* p1=(peanut*)a;
    peanut* p2=(peanut*)b;//结构体指针，把a,b强转
    return p2->num-p1->num;//->是访问结构体指针中的成员的运算符，>0,p1>p2,<0,p1<p2
   // return p1->num-p2->num;    #上面的p2在前，p1在后，为降序，大数在前，满足题意，#下面的p1在前p2在后，为升序，小数排前，不满足题意
}
int main(){
    int M,N,K;
    scanf("%d %d %d",&M,&N,&K);
    peanut peanuts[400];
    int count=0;//有花生的植株个数,也是结构体数组的下标
    for (int i =1; i <=M; i++)
    {
        for (int j =1; j<=N; j++)
        {
            int num;
            scanf("%d",&num);
            if (num>0)
            {
                peanuts[count].row=i;
                peanuts[count].col=j;
                peanuts[count].num=num;//最重要的个数要赋进去
                count++;
            }
            
        }    
    }
    qsort(peanuts,count,sizeof(peanut),compare);//函数名(函数的地址) 可以隐式转换为函数指针;
    int total_time=0;
    int total_num=0;
    int pre_row=0;
    int pre_col=0;
    for (int i = 0; i < count; i++)
    {
        int cur_row=peanuts[i].row;
        int cur_col=peanuts[i].col;
        int move_time;
        if (i==0)
        {
            move_time=cur_row;//从行0开始，列是任意的，可以第一次从路边保证直走行，不走列
        }else{
            move_time=abs(cur_row-pre_row)+abs(cur_col-pre_col);
        }
        int pick_time=1;
        int back_time=cur_row;//回去只在最后一次，所以只要从当前行回去就好了
        int temp_time=total_time+move_time+pick_time+back_time;//把目前的全部加起来，判断是否超时
        if (temp_time<=K)
        {
            total_time+=move_time+pick_time;//加过程量
            total_num+=peanuts[i].num;//累加采摘数量 
            //时间和个数都算完了，要变换当前位置为下一次采摘的前一次位置，位置和movetime相关
            pre_row=cur_row;
            pre_col=cur_col;
        }else{
            break;//超市了，那么花生数，就是上一次摘得数量
        }
        
    }
    printf("%d\n",total_num);
    return 0;
}