#include<stdio.h>
#include<string.h>
int main(){
    int n;
    scanf("%d",&n);
    char words[1000][41];
    for (int i = 0; i < n; i++)
    {
        scanf("%s",words[i]);//scanf会按空格读取单词
    }
    int curren_len=0;
    for (int i = 0; i < n; i++)
    {
        int wordlen=strlen(words[i]);
        int needlen;
        if (curren_len==0)// 开头
        {
            needlen=wordlen;
        }else{
            needlen=curren_len+1+wordlen;
        }
        //长度算完，就要判断，输出了
        if (needlen<=80)
        {
            if (curren_len!=0)
            {
                printf(" ");
            }
            printf("%s",words[i]);
            curren_len=needlen;//前面所有的都算进来，不单单是这一个单词
        }else{
            printf("\n");
            printf("%s",words[i]);
            curren_len=wordlen;//换行了重置为这一行现在输出的这一个单词的长度
        }
        
        
    }
    return 0;
}