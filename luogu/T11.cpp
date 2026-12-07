#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >>n,m;
    vector<int>a(n);
    for (int i=0;i<n;i++) {
        cin >>a[i];
    }
    for (int i=0;i<m;i++) {
        int q;
        cin >>q;
        //lower_bound(a.begin(), a.end(), q)：<algorithm> 头文件里的二分查找函数，时间复杂度 $O(\log n)$
        //在 [a.begin(), a.end()) 范围内，找到第一个大于等于 q 的元素位置并返回。
        //如果数组里所有数都比 q 小，它会返回 a.end()（末尾越界位置）。
        auto it = lower_bound(a.begin(),a.end(),q);
        if (it !=a.end()&&*it==q) {
            cout<<(it-a.begin())+1;
        }else {
            cout<<-1;
        }
        cout<<(i==m-1?'\n':' ');
    }
    return 0;
}