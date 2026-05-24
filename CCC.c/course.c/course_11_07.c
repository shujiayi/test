#include<stdio.h>
#include<string.h>
int main(){
    char str[100];//这里是字符串，不是整型数组！
    scanf("%s",str);//字符串不用取地址符，名就是首地址
    int count[26]={0};
    int len=strlen(str);//strlen不会统计\0;
    for(int i=0;i<len;i++){
        count[str[i]-'a']++;//a-a=0，下标为0；
    }
    int max_count=0;
    char result='\0';
    for(int i=0;i<len;i++){
        if(count[str[i]-'a']>max_count){
            max_count=count[str[i]-'a'];
            result=str[i];
           
        }
    }
     printf("出现最多的字符是%c\n",result);
     printf("出现了%d次",max_count);
    return 0;
}