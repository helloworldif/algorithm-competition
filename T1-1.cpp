#include  <iostream>
using  namespace std;

int S[105][105];


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    if (!(cin>>n>>m)) return 0;
    for (int i =1;i<=n;++i) {
        for (int j =1;j<=m;++j) {
            int x;
            cin >>x;
            int val = (x==1)?1:-1;
            S[i][j] = S[i-1][j]+S[i][j-1]-S[i-1][j-1]+val;
        }
    }
    long long ans =0;
    for (int r1 =1;r1<=n;++r1) {
        for (int r2=r1;r2<=n;++r2) {
            for (int c1=1;c1<=m;++c1) {
                for (int c2=c1;c2<=m;++c2) {
                    int sum =S[r2][c2]-S[r1-1][c2]-S[r2][c1-1]+S[r1-1][c1-1];
                    if (sum>0){
                        ++ans;
                    }
                }
            }
        }
    }
    cout << ans << '\n';
    return 0;
}