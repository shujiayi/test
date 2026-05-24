//strtok 是 C 语言标准库（string.h）中的字符串分割函数
/*
strtok(line_buf, ",")：找到第一个逗号，把它改成 \0，字符串变成 "1\03,5,23"，返回指向 1 的指针（token = "1"）。
strtok(NULL, ",")：从上次逗号的下一个位置开始，找到第二个逗号，改成 \0，字符串变成 "1\03\05,23"，返回指向 3 的指针（token = "3"）。
strtok(NULL, ",")：继续找，返回指向 5 的指针（token = "5"）。
strtok(NULL, ",")：继续找，返回指向 23 的指针（token = "23"）。
strtok(NULL, ",")：后面没有逗号了，返回 NULL，循环结束。*/
/*

为什么里面是写NULL
核心原因：strtok 靠 NULL 识别 “继续分割同一个字符串”

第一次调用（传原始字符串，比如 strtok(line_buf, ",")）：strtok 会初始化这个 “记忆区”，记录下 line_buf 的地址，
然后从字符串开头找第一个逗号，完成第一次分割，并把 “下次该从哪开始” 的位置存到记忆区里。
后续调用（传 NULL，比如 strtok(NULL, ",")）：当你传 NULL 时，strtok 就知道：“不用重新初始化了，
我要从上次记录的位置继续分割同一个字符串”。它会直接读取 “记忆区” 里的位置，往后找下一个逗号，完成分割，再更新记忆区的位置。

strtok(NULL, ",") 中的 NULL 是 strtok 函数的固定用法，用于标识 “继续分割上一次的字符串”

atoi 是 C 语言标准库（stdlib.h）中的函数，全称是 ASCII to integer（ASCII 字符串转整数）
int num = atoi(token); 的核心作用是：把 strtok 分割出的字符串形式数字（如 "23"）转换成整数（如 23）

可以用字符相减获取数字：核心是利用 数字字符 - '0' = 对应整数 的 ASCII 码特性，这是处理单个数字字符的基础方法。
多位数需要手动拼接：单个字符相减只能转一位数，多位数需要通过 num = num * 10 + (字符 - '0') 拼接。
两种方式的选择：
1新手快速实现：用 atoi 更简洁，减少代码出错概率；
2理解底层逻辑：用字符相减手动实现，能掌握 ASCII 码和数字拼接的核心原理。*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(){
    int n;
    scanf("%d",&n);
    getchar();//吃掉换行符，避免干扰fgets
    int global_max = -1;       // 全局最大值（初始为-1，覆盖无符号整数）
    int line_nums[30] = {0};   // 存储包含最大值的行号（n<=30）
    int count = 0;             // 行号列表下标
    for (int line= 1; line<=n; line++)
    {
        char line_buf[1000];//每一行
        fgets(line_buf, 1000, stdin);  // 读取整行
        // 分割逗号，提取当前行的所有整数
        char* token=strtok(line_buf,",");//定义指针指向每行的地址，逗号分开
        int current_line_max = -1;
        while (token!=NULL)//指针不为空
        {
            int num=atoi(token);
            if (num>current_line_max)
            {
                current_line_max=num;
            }
            token=strtok(NULL,",");//继续分割
        }
        if (current_line_max > global_max) {
            global_max = current_line_max;
            count = 0;
            line_nums[count++] = line;  // 重置行号列表
        } else if (current_line_max == global_max) {
            line_nums[count++] = line;  // 加入当前行号
        }
    }
    printf("%d\n",global_max);
    for (int i = 0; i < count; i++)
    {
        if (i>0)
        {
            printf(",");
        }else{
            printf("%d",line_nums[i]);
        }
        
    }
    return 0;
        
}
    
