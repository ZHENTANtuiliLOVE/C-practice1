/*
任务描述：利用栈 “先进后出” 的特性，可轻松实现字符串逆序（如 “hello” 逆序为 “olleh”）。
要求：
① 使用 C++ STL 中的stack容器（需包含<stack>头文件），从键盘输入一个字符串；
② 将字符串的每个字符依次压入栈中（遍历字符串，调用push函数）；
③ 依次弹出栈顶元素（调用pop函数），将弹出的字符拼接成逆序字符串（不得使用 STL 自带的字符串反转函数，如reverse）；
④ 打印 “原字符串：XXX，逆序字符串：XXX”。
*/

#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main()
{
    string str;
    getline(cin, str); // 从键盘输入字符串

    stack<char> s; // 定义栈

    for (int i = 0; i < str.length(); i++) {
        s.push(str[i]); // 压栈
    }

    string revStr = ""; // 定义逆序字符串

    while (!s.empty()) {
        revStr += s.top(); // 弹栈并拼接
        s.pop();
    }

    cout << "原字符串：" << str << "，逆序字符串：" << revStr << endl;

    return 0;
}