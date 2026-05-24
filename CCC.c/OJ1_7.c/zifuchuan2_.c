#include<stdio.h>
#include<string.h>
int main(){
    char a[512], b[512];  // 原字符串（长度≤255，拼接后≤510）
    scanf("%s %s", a, b);  // 输入两个字符串
    int len_a = strlen(a);
    int len_b = strlen(b);
    char a2[512], b2[512];  
    strcpy(a2,a);
    strcat(a2,a);
    strcpy(b2,b);
    strcat(b2,b);
    char op[512][512];
    int max_len=0;    // 记录最长公共子串长度
    for (int i = 0; i <2 * len_a; i++)  // 拼接后的字符串（a+a、b+b）
    {
        for (int j = 0; j < 2 * len_b; j++)   // 拼接后的字符串（a+a、b+b）
        {
            if (a2[i]==b2[j])
            {
                if (i==0||j==0)   //边界情况，自动为一;
                {
                    op[i][j]=1;
                }else{
                    op[i][j]=op[i-1][j-1]+1;
                }
                int current_len=op[i][j];
                current_len=current_len>len_a? len_a:current_len;
                current_len=current_len>len_b? len_b:current_len;
                if (current_len>max_len)
                {
                    max_len=current_len;
                }
                
            }else{
                op[i][j]=0;
            }
        }
    }
    printf("%d",max_len);
    return 0;
    
}