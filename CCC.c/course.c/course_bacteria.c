
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int dish[9][9]={0};
    dish[4][4]=m;
    for(int day=0;day<n;day++)
    {
        int new[9][9]={0};
        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++)
            {
                if(dish[i][j]>0)
                {
                    int b=dish[i][j];
                    new[i][j]+=2*b;
                    for(int di=-1;di<=1;di++)
                    {
                        for(int dj=-1;dj<=1;dj++)
                        {
                            if(di==0&&dj==0)
                            {
                                continue;
                            }
                            int ni=i+di;
                            int nj=j+dj;
                            if(ni>=0&&ni<9&&nj>=0&&nj<9)
                            {
                                new[ni][nj]+=b;
                            }
                        }
                    }
                }
            }
        }
        for(int i=0;i<9;i++)
    {
        for(int j=0;j<9;j++)
        {
            dish[i][j]=new[i][j];
        }
    }
    }

     for(int i=0;i<9;i++)
    {
        for(int j=0;j<9;j++)
        {
            printf("%d ",dish[i][j]);
          
        }
        printf("\n");
    }
    return 0;
}
