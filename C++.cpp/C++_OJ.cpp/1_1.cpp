//fixed：指定浮点数以固定小数形式输出
//setprecision(3)：配合 fixed 使用时，表示保留3 位小数；若不写 fixed，则表示保留 3 位有效数字
//如果不写 fixed，输出 12.34521 且 setprecision(3)，结果会是科学计数法 1.23e+01（保留 3 位有效数字），这不符合题目要求
//setprecision:set precision 设置精度


//:: 是作用域解析符，用来指明 fixed 这个标志的 “归属” 是 ios 类
//ios 就是 “输入输出流” 的代名词，:: 表示 “属于”
//ios::xxx 是 C++ 规定的 “格式控制常量”，用来设置 cin/cout 的行为；
//ios::fixed 强制固定小数格式
//ios::scientific 强制科学计数法格式
//这里的 | 是二进制位或(有1是1)，就代表 “同时选中ios::fixed和ios::scientific两个标志位”
//cout.unsetf(标志位) 函数的作用是 “关闭指定的标志位”，它一次只能接收一个参数
//后面再写scientific 会覆盖（自动关闭）fixed 的全局控制，反之亦然—— 这两个格式标志是互斥的，同一时间只能有一个生效。
#include<bits/stdc++.h>//注意是反斜杠“/”
using namespace std;
int main(){
   
    char c;
    cin>>c;
    //fixed 和 setprecision(6) 是修改输出流的 全局 格式状态，只要在输出浮点数之前执行就行，不管是单独写一行、和输出写在同一行，甚至拆成多行，效果都完全一样。
//不用重复设置 fixed 和 setprecision(6)
    cout<<"  "<<c<<endl;//%f输出默认6位小数，所以这个格式定义也要写
    cout<<" "<<c<<c<<c<<endl;//fixed是全局控制，前面写了，后面可以不写
    cout<<c<<c<<c<<c<<c<<endl;
    
    return 0;
}
/*cout.unsetf(...) 的作用是清空固定 / 科学计数法格式，回到自动选择模式（对应 %g）；
“默认 6 位” 是 C/C++ 标准规定的，目的是兼容传统用法、平衡精度和可读性；
setprecision(6) 在不同模式下的含义：
fixed/scientific 模式：6 位小数；
默认自动模式：6 位有效数字（%g 格式）*/



/* #include <iomanip>
作用：引入 “输入输出流控制” 库。
解释：这是本题的关键头文件。
我们要用到的 setprecision（设置精度）和 fixed（固定格式）都定义在这个库里。如果缺少它，代码会报错。*/
//但是有万能头文件就不用写这个

setw(3)：设置输出宽度为 3 位
cout << setw(3)<< setfill('0')<<a<<endl;  这是默认右对齐,setfill('0')会在头部补0(前导0)
cout << left << setw(3) << setfill('0') << n << endl; 
left：设置左对齐，此时 setfill('0') 会在尾部补零；
如果不加 left，默认右对齐，setfill('0') 会在头部补零（前导零）。