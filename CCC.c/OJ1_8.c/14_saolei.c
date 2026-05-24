#include<stdio.h>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    getchar();
    char mine[100][101];
    for (int i = 0; i <n; i++)
    {
        scanf("%s",mine[i]);//用scanf不会吃掉\n,fgets会吃\n,要去掉
    }
    char result[100][101];
    for (int  i = 0; i <n; i++)
    {
        for (int j = 0; j <m; j++)
        {
            if (mine[i][j]=='*')
            {
                result[i][j]='*';
            }else{
                int count=0;
                for (int dx = -1; dx<=1; dx++)
                {
                    for (int dy = -1; dy<=1; dy++)
                    {
                        if(dx==0&&dy==0) continue;//跳过自己本身
                        int x=i+dx;
                        int y=j+dy;
                        if (x>=0&&x<n&&y>=0&&y<m)
                        {
                            if (mine[x][y]=='*')
                            {
                                count++;
                            }   
                        }
                    }    
                }
                result[i][j]=count+'0';
            }
        }
        result[i][m]='\0';//手动加结束符
    }
    // 3. 输出结果
    /*
    for (int i = 0; i < n; i++) {
        
        printf("  %s  \n", result[i]);
    
        }
    */
    for (int i = 0; i<n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%c",result[i][j]);
        }
        printf("\n");
    }
    return 0;
    
}