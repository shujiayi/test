//str是指向首元素的指针和&str[0]是等价的
//函数类型=返回值类型
//无返回值的函数，固定写成void，（不管参数是不是指针）
//void*  是‘无类型指针’，不是无返回值
#include <stdio.h>
#include <string.h>
void turnchar(char* start,char* end){
    while (start<end)
    {
        char temp=*start;
        *start=*end;
        *end=temp;
        start++;//指针移动一字节的步长
        end--;//指针指向的空间移动
    }
    
}
int main(){
    char str[501];
    fgets(str,501,stdin);
    str[strcspn(str,"\n")]='\0';
    int n=strlen(str);
    char* wordstart=str;//指向首地址的指针
    //str[i]等价于*(str+i),指针偏移i量再解引用
    for (int i = 0; i <=n; i++)
    {
        if (str[i]==' '||str[i]=='\0')
        {
            turnchar(wordstart,&str[i-1]);
            //不止一个单词，所以还要更新下一个单词的其实位置
            wordstart=&str[i+1];
        }
        
    }
    printf("%s",str);
    return 0;
}
