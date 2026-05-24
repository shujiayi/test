/*   List 是双向链表   list<int> lists[10]  创建1个lists放10个list型链表 lists[]里面都是链表，有begin和end，从头到尾遍历整个链表
new id ——新建一个指定编号为id的序列(id < 10000)
add id num——向编号为id的序列加入整数
num merge id1 id2——如果id1等于id2,不做任何事，否则归并序列id1和id2中的数，并将id2清空
unique id——去掉序列id中重复的元素
out id ——从小到大输出编号为id的序列中的元素，以空格隔开*/
#include<bits/stdc++.h>//注意是反斜杠“/”
using namespace std;
list<int> lists[10000];
int main(){
    ios::sync_with_stdio(false);//关闭c++同步C语言，加速cin和cout
    cin.tie(nullptr);
   
    int n;
    cin>>n;
    while (n--)
    {
        string op;
        cin>>op;
        if (op=="new")
        {
            int id;
            cin>>id;
            lists[id].clear();
        }
        else if (op=="add")
        {
            int id,num;
            cin>>id>>num;
            //创建一个迭代器，遍历链表，插入元素
            //list自带的merge()函数，用的前提要保持list升序：找到第一个大于num的位置插入到其前面
            auto it=lists[id].begin();//本来可以定义在while里面，但是后面要用到，所以不要局部变量，auto自动匹配类型，这里是list<int>类型
            while (it!=lists[id].end() && *it<=num)
            {
                it++;
            }
            lists[id].insert(it,num);//insert(a,num) 表示在a指针指向的位置 前面 插入一个元素（数据）num
        }
        else if (op=="merge")
        {
            int id1,id2;
            cin>>id1>>id2;
            if (id1==id2)
            {
                continue;
            }
            //list.merge()要求两个list已升序的，并在一起，id2清空，id1保持升序
            lists[id1].merge(lists[id2]);
            
        }
        else if (op=="unique")
        {
            int id;
            cin>>id;
            lists[id].unique();//也要求list已升序,删除相邻重复元素
        }
        else if (op=="out")
        {
            int id;
            cin>>id;
            for (int x:lists[id])
            {
                cout<<x<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}