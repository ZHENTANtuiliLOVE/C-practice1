/*
任务描述：打印任务需按提交顺序依次执行，符合队列 “先进先出” 的特性，需用队列模拟这一过程。
要求：
① 使用 C++ STL 中的queue容器（需包含<queue>头文件），存储打印任务名称（string 类型）；
② 依次将 3 个打印任务（“文档 1”“文档 2”“文档 3”）入队（调用push函数）；
③ 模拟打印流程：循环判断队列是否为空（调用empty函数），若不为空，先获取队头任务（调用front函数），打印 “正在打印：XXX”，再将该任务出队（调用pop函数）；
④ 所有任务打印完成后，打印 “所有任务打印完成”。
*/
#include <iostream>
#include <queue>
using namespace std;

int main() { 

    queue<string> taskQueue; // 定义队列

    taskQueue.push("文档 1"); // 入队
    taskQueue.push("文档 2");
    taskQueue.push("文档 3");

    while (!taskQueue.empty()) { // 循环判断队列是否为空
        string task = taskQueue.front(); // 获取队头任务
        cout << "正在打印：" << task << endl;
        taskQueue.pop(); // 出队
    }

    cout << "所有任务打印完成" << endl;

    return 0;
}