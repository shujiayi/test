#include <stdio.h>
#include <string.h>
int main(){
    char str[101];
    scanf("%s",str);
    int len =strlen(str);
    for (int i = 0; i <len/2; i++)
    {
        if (str[i]!=str[len-1-i])
        {
            printf("no\n");
            return 0;
        }
        
    }
    printf("yes\n");
    return 0;
    
}//这样也可以
/*planB:
#include <stdio.h>
#include <string.h>

int main() {
    char str[101]; // 字符串长度不超过100，+1存结束符'\0'
    // 读取输入（无空格，用scanf即可）
    scanf("%s", str);
    
    int len = strlen(str); // 获取字符串长度
    int isPalindrome = 1;  // 标记是否为回文，初始假设是（1表示是）
    
    // 对比首尾对应位置的字符
    for (int i = 0; i < len / 2; i++) {
        // 第i个字符 vs 倒数第i个字符（下标为len-1-i）
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0; // 发现不相等，标记为不是回文
            break; // 提前退出循环，无需继续对比
        }
    }
    
    // 根据标记输出结果
    if (isPalindrome) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
    
    return 0;
}*/
//多设置了一个found