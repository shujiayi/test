#include<stdio.h>
int main(){
    char s[31];
    char c,c1;
    scanf("%s %c %c",s,&c,&c1);
    for (int i = 0; s[i]!='\0'; i++)
    {
        if (s[i]==c)
        {
            s[i]=c1;
        }
        
    }
    printf("%s",s);
    return 0;
}