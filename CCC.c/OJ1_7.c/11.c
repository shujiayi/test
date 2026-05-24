//双向映射:每个字母只对应一个唯一的“密字”，不同的字母对应不同的“密字”
#include<stdio.h>
#include<string.h>
int main(){
    char jiami[101];
    char yuanlai[101];
    char target[101];
    int yuan_to_jiami[26];//下标是原来的字母，元素是加密的字母,字母下标固定在26里
    int jiami_to_yuan[26];//只满足单映，不够满足不同的字母对应不同的“密字”
    scanf("%s%s%s",jiami,yuanlai,target);
    int len=strlen(jiami);
    int faild=0;
    for (int i = 0; i < 26; i++)
    {
        yuan_to_jiami[i]=-1;
        jiami_to_yuan[i]=-1;//字母下标没有-1
    }
    
    for (int i = 0; i <len; i++)
    {
        int j=jiami[i]-'A';
        int y=yuanlai[i]-'A';
//豆包的逻辑是，先判断，两条单映射本身有没有冲突，无冲突，再建立映射关系
        yuan_to_jiami[y]=j;
        jiami_to_yuan[j]=y;//每一个下标，对应一个字母的下标
        
        if (yuan_to_jiami[y]!=-1)//只判断已经有映射的，没有映射的判断，会误导
        {
            if (yuan_to_jiami[y]!=j)//有映射，但映射不唯一
            {
                faild=1;
                break;
            }
        }else if (jiami_to_yuan[j]!=-1)
        {
            if (jiami_to_yuan[j]!=y)
            {
                faild=1;
                break;
            }
            
        }
 
    }
    //还要建立，双向映射，且原字母中存在没有映射,前面都没冲突
    if (!faild)
    {
        for (int i = 0; i < 26; i++)
        {
            //检查是否26个字母都完成了唯一映射（无缺失）
            if (yuan_to_jiami[i]==-1||jiami_to_yuan[yuan_to_jiami[i]]!=i)
            {
                faild=1;
                break;
            }
            
        }
        
    }
    if (faild)
    {
        printf("Faild\n");
        return 0;
    }
    
    int n=strlen(target);
    for (int i = 0; i < n; i++)
    {
        int t=target[i]-'A';//对应target的下标
        printf("%c",jiami_to_yuan[t]+'A');
    }
    return 0;
}