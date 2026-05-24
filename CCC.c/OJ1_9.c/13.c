#include<stdio.h>
#include<stdbool.h>
int main(){
    int n;
    scanf("%d",&n);
    bool exist[101]={false};
    int num;
    for (int i = 0; i < n; i++)
    {
        
        scanf("%d",&num);
        if (exist[num]==false)
        {
            if (i>0)
            {
                printf(" ");
            }
            //else{   写else，除了第一次，其他情况都值输出空格
                printf("%d",num);
            
            
            exist[num]=true;
        }
        
    }
    return 0;
    
}