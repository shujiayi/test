#include<stdio.h>
int main(){
    int arr[5][5];
    for (int i = 0; i <5; i++)
    {
        for (int j= 0; j <5; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    
    for (int i = 0; i <5; i++)
    {
        int max=arr[i][0];//要放上面，不然比较列的for循环的max没定义；
        int index=0;      //每遍历一行，都要重置最大值的下标
        for (int j = 1; j <5; j++)
        {
            //int max=arr[i][0];
            if (arr[i][j]>max)
            {
                max=arr[i][j];//max
                index=j;
            }
        
        }
        int found=1;                    //每找一个鞍点都要重置
        for (int k = 0; k<5; k++)//min
        {
            if (arr[k][index]<max)//是不是这列的最小的，如果有比它还小的，就不是鞍点
            {
                found=0;
                break;
            }
            
        }
        if (found)
        {
            printf("%d %d %d\n",i+1,index+1,max);
            return 0;
        }    
    }
    printf("not found\n");
    return 0;
}