#include <stdio.h>
#include <stdlib.h>
#include<string.h>//memcpy的函数
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int dish[9][9]={0};
    dish[4][4]=m;
    for (int day = 0; day <n; day++)
    {
        int new[9][9]={0};
        for (int i = 0; i <9; i++)
        {
            for (int j = 0; j <9; j++)
            {
                if (dish[i][j]>0)
                {
                    int b=dish[i][j];
                    new[i][j]+=2*b;//当前位置
                    //其余8个位置
                    for (int dx = -1; dx <=1; dx++)
                    {
                        for (int dy = -1; dy <=1; dy++)
                        {
                            if(dx==0&&dy==0) continue;
                            int x=i+dx;
                            int y=j+dy;
                            new[x][y]+=b;
                        }
                    }
                          
                }
                
            }
            
        }
        //把新数组赋值给旧数组，旧数组就是父代，就die了，以现在的新数组为父代，实现寿命一天
        memcpy(dish,new,sizeof(dish));//sizeof是和前面的即目标数组对应
    }
    for (int i = 0; i <9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            printf("%d ",dish[i][j]);
        }
        printf("\n");
    }
    return 0;
    
    
}