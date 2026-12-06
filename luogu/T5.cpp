#include <iostream>
#include <vector>

using namespace std;


int main() {
    vector<int>a;
    int x;

    while (cin>>x && x!=0) {
        a.push_back(x);
    }
    for (int i=(int)a.size()-1;i>=0;i--) {
        cout<<a[i]<<(i==0?"":" ");
    }
    cout<<"\n";
    return 0;
}

// 倒序输出动态数组:
// for (int i=(int)a.size()-1;i>=0;i--) {
//     cout<<a[i]<<(i==0?"":" ");
// }
// cout<<"\n";

// 持续录入动态数组:
// while (cin>>x && x!=0) {
//     a.push_back(x);
// }
// 为什么 a.size() 前面要加 (int)?
// (int) 的意思是强制类型转换，把 a.size() 的结果强行转成普通的 int（有符号整数）。
// 不加会有什么隐患？vector 的 size() 函数返回的不是 int，而是一种叫 size_t 的无符号整数（只能存 $0$ 和正数，不能存负数）。
// 如果数组恰好是空的（a.size() 等于 0），执行 a.size() - 1 时，无符号整数不会变成 -1，而是会直接“绕回”变成一个极大的正数（在 64 位系统上是 18446744073709551615）。
// 这会导致 i >= 0 条件成立，程序试图访问越界内存，直接崩溃（RE）或死循环。加上 (int) 之后：0 - 1 会正常变成 -1，循环条件 i >= 0 不成立，循环直接安全跳过。
// 在刷题时，只要涉及到 size() - 1 这种减法，前面顺手加个 (int) 是很好的防坑习惯。