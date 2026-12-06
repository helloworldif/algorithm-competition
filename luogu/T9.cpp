// 这道题的数据规模达到N≤105,冒泡、选择、插入等O(N2)排序会超时(TLE),必须使用
// 时间复杂度为O(NlogN)的算法。在C++中,最简洁稳妥的做法是直接调用 <algorithm>
// 头文件中的 sort()函数。
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    // 关闭同步流，加速 10^5 规模的读写
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >>n;
    vector<int>a(n);
    for (int i=0;i<n;i++) {
        cin >>a[i];
    }
    sort(a.begin(),a.end());
    for (int i=0;i<n;i++)  {
        cout<<a[i]<<(i==n-1?'\n':' ');
    }
    return 0;
}
