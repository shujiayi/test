#include<stdio.h>
int main(){
    int N,i,j;
    scanf("%d %d %d",&N,&i,&j);
    for (int col = 1; col <=N; col++)
    {
        printf("(%d,%d)",i,col);
        if (col!=N)
        {
            printf(" ");
        }
        
    }
    printf("\n");
    for (int row= 1; row <=N; row++)
    {
        printf("(%d,%d)",row,j);
        if (row!=N)
        {
            printf(" ");
        }
        
    }
    printf("\n");
    int count=0;
    for (int row = 1; row <=N; row++)
    {
        for (int col = 1; col <=N; col++)
        {
            
            
            if (row-col==i-j)//==   !!!
            {   
                if (count>0)
            {
                printf(" ");
            }
            printf("(%d,%d)",row,col);
            count++;//满足条件才++ 
            }
            
        }    
    }
    printf("\n");
    int count2=0;
    for (int row = N; row>=1; row--)//行从4开始，row>=1
    {
        for (int col = 1; col <=N; col++)
        {
            
            
            if (row+col==i+j)
            {   
                if (count2>0)
            {
                printf(" ");
            }
            printf("(%d,%d)",row,col);
            count2++;//满足条件才++ 
            }
        }    
    }
    printf("\n");
    return 0;
}