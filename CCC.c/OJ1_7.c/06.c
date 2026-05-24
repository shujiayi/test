//isalpha:判断字符是否是字母，是返回非0为真，不是返回0
//isdigit:判断字符是否是数字，是返回非0为真，不是返回0
//isalnum:判断字符是否是字母或数字，是返回非0，不是返回0
//<ctype.h> // 包含isalpha、isdigit等函数
#include<stdio.h>
#include<ctype.h>
int main(){
    char str[21];
    scanf("%s",str);
    //!isalpha(str[0])&&str[0]!='_'
    if (isdigit(str[0]))//这样也对
    {
        printf("no");
        return 0;
    }
    for (int i = 0;str[i]!='\0'; i++)
    {
        if (!isalnum(str[i])&&str[i]!='_')//改为&&，既不是数字也不是字符
        {
            printf("no");
            return 0;
        }
    }
    printf("yes");
    return 0;
}