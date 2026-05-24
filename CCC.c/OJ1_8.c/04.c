#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[100][100];
    //int row_odd[100]={0};
    //int col_odd[100]={0};
    int row_count=0;
    int col_count=0;
    int row_index=-1,col_index=-1;//数组下标不可能为-1，不会有干扰，哨兵值
    for (int i = 0; i < n; i++)
    {
        int count=0;
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&arr[i][j]);
            if (arr[i][j]==1)
            {
                count++;
            }
        }
        if (count%2!=0)
        {
      //      row_odd[i]=1;
            row_count++;
            row_index=i;
        }
    }
    for (int j= 0; j < n; j++)
    {
        int count=0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i][j]==1)
            {
                count++;
            }
        }
        if (count%2!=0)
        {
        //    col_odd[j]=1;
            col_count++;
            col_index=j;
        }
    }
    if (row_count==0&&col_count==0)
    {
        printf("OK");
    }else if (row_count==1&&col_count==1)
    {
        printf("%d %d",row_index+1,col_index+1);
    }else{
        printf("Corrupt");
    }
    return 0;
}