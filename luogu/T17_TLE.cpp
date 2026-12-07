//
// Created by HELLO WORLD on 2026/12/7.
//该算法为暴力遍历，会超时
//仅作为思路参考
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,p,ans=INT_MAX;
    cin >>n>>p;
    vector<int>s(n+2,0);
    for (int i=0;i<n;i++) {
        int score;
        cin>>score;
        s[i]=score;
    }
    for (int i=0;i<p;i++) {
        int l,r,add;
        cin>>l>>r>>add;
        for (int j=l-1;j<r;j++) {
            s[j]+=add;
        }
    }
    for (int i=0;i<n;i++) {
        ans=min(ans,s[i]);
    }
    cout<<ans<<'\n';
    return 0;
}