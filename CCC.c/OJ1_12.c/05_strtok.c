#include<stdio.h>
#include<string.h>
#include<ctype.h>//tolower,转成小写
int findword(char* a,char*b){
    while (*a&&*b)//*a='\0'时，返回值为0，即条件为假，不继续循环，*a=字母时，为真，继续循环
    {
        if (tolower(*a)!=tolower(*b)) return 0;//a和b是字符串，；即数组，指针偏移，遍历里面的字母
        a++;
        b++;
    }
    return *a=='\0'&&*b=='\0';//==是判断，当两个最后一个字符都是'\0',即长度一样，才判定为单词相同
}
int main(){
    char artical[1000];
    char target[100];
    fgets(target,sizeof(target),stdin);
    fgets(artical,sizeof(artical),stdin);
    int i=0;
    while (artical[i]!='\0')
    {
        if (artical[i]=='\n')
        {
            artical[i]='\0';
            break;//跳出
        }
        i++;
    }
    int j=0; 
    while (target[j]!='\0')
    {
        if (target[j]=='\n')
        {
            target[j]='\0';
            break;
        }
        j++;
    }
    char* word=strtok(artical," ");
    int count=0;
    int firstword=-1;
    int wordindex=0;
    while (word!=NULL)
    {
        if (findword(word,target))
        {
            count++;
            if (firstword==-1)//不等于-1，说明已经赋过一次值了
            {
                firstword=wordindex;
            }
        }
        wordindex+=strlen(word)+1;
        word=strtok(NULL," ");
    }
    if (count>0)
    {
        printf("%d %d",count,firstword);
    }else{
        printf("-1");
    }
    return 0;
    
}