//古代密码
//密码在经过转换后，不同的字符的出现的次数在排列后，一定会和初始密码的排列 的数 大小一样，1，2，3 / 1，2，3
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int compare(const void* a,const void*b){//接受任意数据类型的(char*),后面都可以转成int*型，所以函数是int compare
    return *(int*)a-*(int*)b;//qsort里面的排序规则
}
int main(){
    char jiami[101];
    char yuanlai[101];
    scanf("%s%s",jiami,yuanlai);
    int len_jiami=strlen(jiami);
    int len_yuanlai=strlen(yuanlai);
    int count_jiami[26]={0};
    int count_yuanlai[26]={0};
    if (len_jiami!=len_yuanlai)
    {
        printf("NO\n");
        return 0;
    }
    for (int i = 0; i < len_jiami; i++)
    {
        int index=jiami[i]-'A';
        count_jiami[index]++;
    }
    for (int i = 0; i < len_yuanlai; i++)
    {
        int index=yuanlai[i]-'A';
        count_yuanlai[index]++;
    }
    qsort(count_jiami,26,sizeof(int),compare);//个数定为26个
    qsort(count_yuanlai,26,sizeof(int),compare);
    int match=1;
    for (int i = 0; i <26; i++)
    {
        if (count_jiami[i]!=count_yuanlai[i])
        {
            match=0;
            break;
        }
        
    }
    if (match)
    {
        printf("YES\n");
    }else
    {
        printf("NO\n");
    }
    return 0;
}