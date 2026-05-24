#include<stdio.h>
#include<string.h>
int main(){
    char str[100001];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';//去掉字符串末尾的换行符，转为结束符，遍历的时候不会计算到换行符
    //'\n'=10,'\n'-'a'=10-97=-87;越界了
    /*法2:if(str[i]>='a'&&str[i]<='z'),两个循环都写这个
    {
        int index=str[i]-'a';
        count[index]++;
    }
    */
    int count[26]={0};
    for (int i = 0; str[i]!='\0'; i++)
    {
        int index=str[i]-'a';
        count[index]++;
    }
    for (int i = 0;str[i]!='\0'; i++)
    {
        int index=str[i]-'a';
        if(count[index]==1){
            printf("%c",str[i]);
            return 0;
        }
    }
    printf("no\n");
    return 0;
}