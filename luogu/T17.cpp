//
// Created by HELLO WORLD on 2026/12/7.
//
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,p;
    cin>>n>>p;

    vector<int> d(n+2,0);
    int prev=0;
    for (int i=1;i<=n;i++) {
        int score;
        cin>>score;
        d[i]=score-prev;
        prev=score;
    }
    for (int i=0;i<p;i++) {
        int x,y,z;
        cin >>x>>y>>z;
        d[x]+=z;
        d[x+1]-=z;
    }
    int cur=0,ans=INT_MAX;
    for (int i=1;i<=n;i++) {
        cur+=d[i];
        ans=min(ans,cur);
    }
    cout<<ans<<'\n';
    return 0;
}