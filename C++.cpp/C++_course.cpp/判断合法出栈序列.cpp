#include <iostream>
#include <vector>
#include <stack>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;

bool isPopOrder(const vector<int>& pushV, const vector<int>& popV) {//pushV进栈，popV出栈
    // 边界处理：长度为0直接返回true
    if (pushV.empty()) return true;
    
    stack<int> st;  // 辅助栈，模拟入栈出栈
    int popIdx = 0; // 弹出序列的当前指针
    
    // 按压入顺序依次入栈
    for (int num : pushV) {
        st.push(num);
        // 栈顶等于当前弹出元素时，持续出栈
        while (!st.empty() && st.top() == popV[popIdx]) {
            st.pop();
            popIdx++;
        }
    }
    
    // 栈为空说明所有元素都按顺序弹出，序列合法
    return st.empty();
}

// 辅助函数：按逗号分割字符串，转换为整数数组
vector<int> splitString(const string& s) {
    vector<int> res;
    stringstream ss(s);
    string token;
    while (getline(ss, token, ',')) {
        res.push_back(stoi(token));
    }
    return res;
}

int main() {
    // 输入输出加速
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string pushStr, popStr;
    // 读取两行输入（用逗号分隔的序列）
    getline(cin, pushStr);//输出流cin
    getline(cin, popStr);
    //getline(ss, token, ',') 也可以这样写，按逗号分隔，放token数组里面，ss是输出流
    // 分割字符串，转换为整数数组
    vector<int> pushV = splitString(pushStr);
    vector<int> popV = splitString(popStr);
    
    // 调用判断函数，输出结果
    if (isPopOrder(pushV, popV)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    
    return 0;
}