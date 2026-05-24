#include<stdio.h>
int main(){
    char s[256];
    scanf("%s",s);
    for (int i = 0;s[i]!='\0'; i++)
    {
        switch (s[i])//变量
        {
            case 'A'://常量
                s[i]='T';
                break;
            case 'T':
                s[i]='A';
                break;
            case 'G':
                s[i]='C';
                break;
            case 'C':
                s[i]='G';
                break;
        
            default:
                break;
        }
    }
    printf("%s",s);
    return 0;
    
}