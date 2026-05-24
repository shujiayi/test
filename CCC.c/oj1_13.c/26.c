#include<stdio.h>
#include<string.h>
typedef struct 
{
    char s[6];//子串，不超过4
    int count;//该子串出现的次数
}Str;
int main(){
    int n;
    char str[501];
    scanf("%d",&n);
    scanf("%s",str);
    Str state[500]={0};//500个结构体，即原字符串打头的字母带领的子串统计
    int len=strlen(str);
    int totalsub=len-n+1;//子串的个数
    if (totalsub<=0)
    {
        printf("NO\n");
    }
    int state_len=0;//统计子串的结构体数组的下标，即元素有效个
    //统计子串
    for (int i = 0; i < totalsub; i++)
    {
        char temp[6]={0};
        for (int j = 0; j < n; j++)
        {
            temp[j]=str[i+j];//把原str字符串的每个子串赋给temp
        }
        temp[n]='\0';
        int found=0;
        for (int j = 0; j < state_len; j++)//在有效个子串里面找相同的
        {
            if (strcmp(state[j].s,temp)==0)
            {
                state[j].count++;
                found=1;
                break;//按这种找法，现有子串里面，都是不同的，一样的都加个数了，所以一找到直接跳出
            }
        }
        if (found==0)
        {
            state[state_len].count=1;
            strcpy(state[state_len++].s,temp);//temp整个copy给前面的，所以temp不用写下标        
        }
        
    }
    int maxcount=0;
    for (int i = 0; i < state_len; i++)
    {
        if (state[i].count>maxcount)
        {
            maxcount=state[i].count;
        }
        
    }
    if (maxcount<=1)
    {
        printf("NO\n");
        return 0;
    }
    printf("%d\n",maxcount);
    for (int i = 0; i < state_len; i++)
    {
        if (state[i].count==maxcount)
        {
            printf("%s\n",state[i].s);
        }
        
    }
    return 0;
    
}