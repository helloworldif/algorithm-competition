#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >>n>>m;
    vector<int>a(n);
    for (int i=0;i<n;i++) {
        cin >>a[i];
    }
    for (int i=0;i<m;i++) {
        int q;
        cin >>q;
        auto it = lower_bound(a.begin(),a.end(),q);
        if (it !=a.end()&& *it==q) {
            cout<<(it-a.begin())+1;
        }else {
            cout<<-1;
        }
        cout<<(i==m-1?'\n':' ');
    }
    return 0;
}