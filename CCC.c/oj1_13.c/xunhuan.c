/*代码关键点解析
数组代替指针：
char s[61] 用于接收输入，char result[61] 用于存储乘法结果。
函数参数也使用数组形式 const char num[]，这在 C 语言中虽然本质上还是指针，
但写法上更强调它是一个数组，且我们在函数内部也只通过索引访问。

multiplyLargeNumber 函数：（大整数乘法，逐位相乘）（判断位数）

进位处理：  carry  变量是这个函数的 灵魂 。它保存了上一次乘法运算中需要 “带” 到下一位的数值。
结果有效性标记：当 carry > 0 时，说明乘积 999 * 2 = 1998 这样位数增加的情况。
我们在结果数组的第一个位置放一个特殊字符 '#'（非数字的符号） 来标记这个无效结果。
这样，在 isRotation 函数中就可以直接判断并返回 0。

isRotation 函数：（位数相同后，判断是否为子串）一个函数判断，其他为辅助这个函数放if里面判断

无效乘积快速返回：首先检查 product[0] 是否为 '#'，如果是，则直接返回 0。

拼 接 验 证 法：这是一种非常巧妙且高效的方法。*/
#include<stdio.h>
#include<string.h>
void largemultiply(char result[],char num[],int multiplier,int len){
    int carry=0;
    for (int i = len-1; i>=0; i--)
    {
        int digital=num[i]-'0';//字符转换成数字
        int products=digital*multiplier+carry;
        result[i]=(products%10)+'0';//数字转回字符
        carry=products/10;
    }
    if(carry>0){
        result[0]='!';
    }
    result[len]='\0';//result[len-1]还是存我的目标字符串。所以len处就用\0作为结束符，
    //2. 字符串拼接、截取后（需在新字符串末尾补  '\0' ）；手动补更安全。
}
int isRotation(char original[],char mulproduct[],int len){
    if(mulproduct[0]=='!'){
        return 0;
    }
    char temp[122];
    for (int i = 0; i < len; i++)
    {
        temp[i]=original[i];
    }
    for (int i = 0; i < len; i++)
    {
        temp[len+i]=original[i];
    }
    //拼接后手动确保以空字符结尾
    temp[2*len]='\0';
    //用strstr函数检查mulproduct是否是temp的子串
    if(strstr(temp,mulproduct)!=NULL){
        return 1;
    }
    return 0;//结束
}
int main(){
    char str[65];
    scanf("%s",str);//不用str[];直接传数组名str
    int n=strlen(str);
    char res[65];//定义一个字符串来存每次乘法的结果
    for (int j =1; j <=n; j++)//函数里面有i了，用j区分开来
    {
        largemultiply(res,str,j,n);
        if(!(isRotation(str,res,n)))
        {
            printf("0\n");
            return 0;
        }
    }
    printf("1\n");
    return 0;
}