#include<stdio.h>
#include<string.h>
int main(){
    char str1[100],str2[100],str3[100];
        scanf("%s",str1[i]);
        scanf("%s",str2[i]);
        scanf("%s",str3[i]);//直接读取字符串，和数组int 类型区分开来
    
    /*int result1=strcmp(str1,str2);
    int result2=strcmp(str2,str3);
    if(result2==0&&result1==0){
        printf("三个字符串相等");
    }else if(result1>0&&result2>0){
        printf("str1为最大者");
    }else if(result1)   这样写太复杂了，可以直接比较max和其他字符串*/
    char maxstr[100];
    strcpy(maxstr,str1);//把str1先复制给max，之后和其他字符串比较
    if(srecmp(str2,maxstr)>0){
        strcpy()


    }
    
    