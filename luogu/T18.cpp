//
// Created by HELLO WORLD on 2026/12/7.
//

#include <iostream>
#include <vector>
#include <algorithm>


using namespace std;

bool check(const vector<long long>& a,int m,long long limit) {
    int cnt = 1;
    long long cur = 0;
    for (long long x:a) {
        if (cur+x>limit) {
            cnt++;
            cur=x;
        }
        else {
            cur+=x;
        }
    }
    return cnt<=m;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >>n>>m;

    vector<long long>a(n);
    long long l=0,r=0;
    for (int i=0;i<n;i++) {
        cin>>a[i];
        l=max(l,a[i]);//下界，最大单元素
        r+=a[i];//上界，所有元素之和
    }

    while (l<r) {
        long long mid =l+(r-l)/2;
        if (check(a,m,mid)) {
            r=mid;
        }else {
            l=mid+1;
        }
    }
    cout<<l<<'\n';
    return 0;
}