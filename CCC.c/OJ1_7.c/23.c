#include <stdio.h>
#include <string.h>
int main(){
    char str[201];
    fgets(str,201,stdin);
    
    char result[201];
    int i=0,j=0;
    while (str[i]!='\0')
    {
        result[j]=str[i];
        j++;
        if (str[i]==' ')//单词之间要留一个空格；
        {
            while (str[i+1]==' ')//下一位
            {
                i++;
            }
        }
       
        i++;//不经过while的时候i++是独立的
    }
    result[j]='\0';//手动添加结束符
    printf("%s",result);
    return 0;
    
}