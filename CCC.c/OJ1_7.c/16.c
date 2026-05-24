#include <ctype.h> // 包含tolower函数:逐字符转换为小写后比较
#include<stdio.h>
#include<string.h>
int main(){
    char s1[80],s2[80];
    fgets(s1,80,stdin);
    fgets(s2,80,stdin);
    //去掉换行符
    s1[strcspn(s1,"\n")]='\0';
    s2[strcspn(s2,"\n")]='\0';
    int i=0;
    while (1)
    {
        char c1=tolower(s1[i]);//逐字符转换为小写后比较
        char c2=tolower(s2[i]);//i要放在里面自加
        if (c1!=c2)
        {
            if (c1>c2)
            {
                printf(">\n");
                return 0;
            }else{
                printf("<\n");
                return 0;
            }
            
        }
        if (c1=='\0')
        {
            printf("=\n");
            return 0;
        }
       i++; 
    }
    //不用再写 return 0;了
}