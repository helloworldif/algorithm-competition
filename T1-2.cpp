#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int a[105][105];
int s[105][105];


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    if (!cin >>n>>m)
        return 0;
    for (int i =1;i<=n;i++) {
        for (int j=1;j<=m;j++) {
            int x;
            cin >>x;
            if (x==1) {
                a[i][j]=1;
            }
            else
                a[i][j]=-1;
        }
    }
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=m;j++) {
            s[i][j]=a[i][j]
            +s[i-1][j]
            +s[i][j-1]
            -s[i-1][j-1];
        }
    }
    int ans =0;
    for (int x1=1;x1<=n;x1++) {
        for (int y1=1;y1<=m;y1++) {
            for (int x2=x1;x2<=n;x2++) {
                for (int y2=y1;y2<=n;y2++) {
                    int sum = s[x2][y2]-s[x1-1][y2]-s[x2][y1-1]+s[x1-1][y1-1];
                    if (sum>0) {
                        ans++;
                    }
                }
            }
        }
    }
    cout << ans<<endl;
    return 0;
}