#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
    char num1[101], num2[101];
    char int1[102] = {0}, int2[102] = {0};
    char dec1[102] = {0}, dec2[102] = {0};
    char res_int[103] = {0}, res_dec[103] = {0};
    int carry = 0, len1, len2, max_int_len, max_dec_len;
    
    fgets(num1, 101, stdin);
    fgets(num2, 101, stdin);
    num1[strcspn(num1, "\n")] = '\0';
    num2[strcspn(num2, "\n")] = '\0';
    
    char* dot1 = strchr(num1, '.');
    char* dot2 = strchr(num2, '.');
    
    // 处理第一个数
    if(dot1 != NULL){   //和1的方法的结果是一样的，只是1没有改变原数组
        *dot1 = '\0';  // 在点处截断
        strcpy(int1, num1);
        strcpy(dec1, dot1 + 1);
    } else {
        strcpy(int1, num1);
        dec1[0] = '0';//没有小数部分，也要赋值成0，加结束符
        dec1[1] = '\0';
    }
    
    // 处理第二个数
    if(dot2 != NULL){
        *dot2 = '\0';  // 在点处截断
        strcpy(int2, num2);
        strcpy(dec2, dot2 + 1);
    } else {
        strcpy(int2, num2);
        dec2[0] = '0';
        dec2[1] = '\0';
    }
    
    // 如果整数部分是空字符串，设为"0"
    if(strlen(int1) == 0) strcpy(int1, "0");
    if(strlen(int2) == 0) strcpy(int2, "0");
    
    // 对齐整数部分（在左侧补0）
    len1 = strlen(int1);
    len2 = strlen(int2);
    max_int_len = len1 > len2 ? len1 : len2;
    //定一个新数组，先放前导0，再拼接原数组，实现补前导0的
    char aligned_int1[102] = {0};
    char aligned_int2[102] = {0};
    // 补前导0
    for(int i = 0; i < max_int_len - len1; i++)
        aligned_int1[i] = '0';
    strcat(aligned_int1, int1);
    
    for(int i = 0; i < max_int_len - len2; i++)
        aligned_int2[i] = '0';
    strcat(aligned_int2, int2);
    
    // 对齐小数部分（在右侧补0）
    len1 = strlen(dec1);
    len2 = strlen(dec2);
    max_dec_len = len1 > len2 ? len1 : len2;

    //定一个新数组，把原小数数组先放进去，再在len处\n的地方开始改成0，补后面的0
    char aligned_dec1[102] = {0}; 
    strcpy(aligned_dec1, dec1);
    for(int i = len1; i < max_dec_len; i++)
        aligned_dec1[i] = '0';
    aligned_dec1[max_dec_len] = '\0';//记得加结束符
    
    char aligned_dec2[102] = {0};
    strcpy(aligned_dec2, dec2);
    for(int i = len2; i < max_dec_len; i++)
        aligned_dec2[i] = '0';
    aligned_dec2[max_dec_len] = '\0';
    
    // 先计算小数部分，从右往左
    carry = 0;
    for(int i = max_dec_len - 1; i >= 0; i--){
        int digit1 = aligned_dec1[i] - '0';
        int digit2 = aligned_dec2[i] - '0';
        int sum = digit1 + digit2 + carry;
        res_dec[i] = (sum % 10) + '0';
        carry = sum / 10;
    }
    res_dec[max_dec_len] = '\0';
    
    // 再计算整数部分，从右往左
    for(int i = max_int_len - 1; i >= 0; i--){
        int digit1 = aligned_int1[i] - '0';
        int digit2 = aligned_int2[i] - '0';
        int sum = digit1 + digit2 + carry;
        res_int[i] = (sum % 10) + '0';
        carry = sum / 10;
    }
    res_int[max_int_len] = '\0';
    
    // 处理最后的进位
    if(carry > 0){
        memmove(res_int + 1, res_int, max_int_len + 1);
        res_int[0] = carry + '0';
        max_int_len++;
    }
    
    // 去除整数部分的前导0（至少保留一位）
    int start = 0;
    while(start < max_int_len - 1 && res_int[start] == '0'){
        start++;
    }
    
    // 去除小数部分末尾的0
    int end = max_dec_len - 1;
    while(end >= 0 && res_dec[end] == '0'){
        
        end--;
    }
    // 处理边界：如果全是 0（end < 0），保留一个 '0'
    if (end < 0) {
        res_dec[0] = '0';
        end = 0;  // 让后续统一加结束符
    }
    // 只在最后一个有效字符的下一位加一个 '\0'，完成截断
    res_dec[end + 1] = '\0';
    
    printf("%s", res_int + start);
    printf(".");
    printf("%s", res_dec);
    
    return 0;
}
/*法2
 去除小数部分末尾的0
    int end = max_dec_len - 1;
    while(end >= 0 && res_dec[end] == '0'){
        res_dec[end] = '\0';                 //多了几个结束符，不要紧
        end--;
    }
    // 如果小数部分全部是0，保留一个0
    if(end < 0) {
        res_dec[0] = '0';
        res_dec[1] = '\0';
    }
*/