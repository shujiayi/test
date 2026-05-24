#include<stdio.h>
#include<string.h>
int main(){
    char letters[1001];
    fgets(letters,1001,stdin);
    int len=strlen(letters);
    int count[26]={0};
    for (int i = 0; i <len; i++)
    {
        int let=letters[i]-'a';
        count[let]++;
    }
    int max=0;
    char maxlet;
    for (int i = 0; i <26; i++)
    {
        if (count[i]>max)
        {
            max=count[i];
            maxlet=i+'a';//里面的i才是字符
        }
        //i是有顺序的，所以如果有一样多的。后面的=前面，不会替换前面的，会先输出前面的
    }
    printf("%c %d",maxlet,max);
    return 0;
}