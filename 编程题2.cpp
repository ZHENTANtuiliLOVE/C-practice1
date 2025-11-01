/*
任务描述：数组是顺序表的典型实现，需通过函数从数组中找出最大值和最小值，并返回给main函数打印。
要求：
① 定义一个长度为 5 的整型数组，通过键盘输入 5 个整数存入数组；
② 编写一个函数（命名为findMaxAndMin），接收整型数组、数组长度，以及两个整型指针（分别用于存储最大值和最小值），函数内部遍历数组，找出最大值和最小值，通过指针传递给主函数；
③ 在main函数中调用findMaxAndMin函数，获取最大值和最小值后，打印 “数组最大值：XXX，最小值：XXX”（不得在函数中直接打印）。
*/
#include <iostream>
using namespace std;

void findMaxAndMin(int arr[], int len, int* max, int* min) {
    *max = arr[0];
    *min = arr[0];
    for (int i = 1; i < len; i++) {
        if (arr[i] > *max) {
            *max = arr[i];
        }
        if (arr[i] < *min) {
            *min = arr[i];
        }
    }
}

int main() {
    int arr[5];
    cout << "请输入 5 个整数：" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    int max, min;
    findMaxAndMin(arr, 5, &max, &min);
    cout << "数组最大值：" << max << "，最小值：" << min << endl;
    return 0;
}