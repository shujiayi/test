//词典，map有序键 值对 ，unordered_map无序键值对，比map效率高3-5倍，10万级的文本量，需要高效读写 + 快速查询，首选unodered_map,又叫哈希表
//格式：getline(输入流 , 字符串变量)  getline(cin, s) getline：读取字符串，遇到换行就停止，且会读取并扔掉换行符
/*
find() 不会自动插入新元素
用 mp[key] 如果 key 不存在，会自动插入 []
用 find() 不会插入，最安全*/
/*mp.count(key) → 只告诉你存在不存在返回1或0，判断是否存在
mp.find(key) → 不仅告诉你存在，还能直接拿到value
用迭代器it it->first表示键值 it->second表示值*/
//substr(起始位置, 长度)，截取字符串函数
//str.find() 返回查找位置的下标，用int,auto,size_t(无符号整数，专门存长度、下标)都可以接收
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    unordered_map<string,string> dict;
    string eng,foreign;
    string line;
    while (getline(cin,line))//条件：只要能读到，就一直读
    {
        if (line.empty())
        {
            break;
        }
        //读取完了开始处理，拆分
        size_t pos=line.find(' ');
        eng=line.substr(0,pos);
        foreign=line.substr(pos+1);//不写长度就是截到完
        //拆完了，放进字典里
        dict[foreign]=eng;
    }
    //读取要翻译的部分
    while (getline(cin,line))//一次读一行
    {
        if (dict.count(line))
        {
            cout<<dict[line]<<'\n';//比endl更快
        }
        else{
            cout<<"eh\n";
        }
    }
    return 0;
}