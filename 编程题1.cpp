/*
任务描述：图书包含 “书名”“作者”“价格” 三个核心信息，需用结构体组织这些数据，并通过函数打印信息。
要求：
① 定义一个 “图书” 结构体（命名为Book），包含成员：书名（string 类型，命名为name）、作者（string 类型，命名为author）、价格（double 类型，命名为price）；
② 编写一个函数（命名为printBookInfo），接收一个Book类型的参数，按格式 “书名：XXX，作者：XXX，价格：XXX 元” 打印图书完整信息；
③ 在main函数中创建一个Book变量，手动赋值（如书名 “C++ 编程入门”、作者 “李老师”、价格 39.9），调用printBookInfo函数打印结果。

*/

#include <iostream>
#include <string>

using namespace std;

struct Book {
    string name;
    string author;
    double price;
}; 
void printBookInfo(Book book) {
    cout << "书名：" << book.name << "，作者：" << book.author << "，价格：" << book.price << " 元" << endl;
}

int main() {
    Book book1;
    book1.name = "C++ 编程入门";
    book1.author = "李老师";
    book1.price = 39.9;
    printBookInfo(book1);
    return 0;
}