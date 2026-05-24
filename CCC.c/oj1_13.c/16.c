#include<stdio.h>
#include<string.h>
int main(){
    char words[501];
    fgets(words,501,stdin);
    char currentword[501]={0};
    char longest[501]={0};
    int currentlen=0;
    int maxlen=0;
    int wordindex=0;
    for(int i=0;words[i]!='\0';i++)
    {
        if (words[i]==' '||words[i]=='.')
        {
            words[wordindex]='\0';
            if (currentlen>0)
            {
                if (currentlen>maxlen)
                {
                    maxlen=currentlen;
                    strcpy(longest,currentword);
                }
                currentlen=0;
                wordindex=0;//重置，准备存下一个单词
            }
            
        }else{
            currentword[wordindex++]=words[i];
            currentlen++;
        }
        
    }
    printf("%s",longest);
    return 0;
}