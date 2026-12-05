#include <bits/stdc++.h>

using namespace std;
using ll = long long;

struct Fenwick {
    int n;
    vector<ll> tree;
    Fenwick(int n) : n(n),tree(n+1,0){}
    void add(int x,ll v){
        for(; x<=n;x+=x & -x){
            tree[x] += v;
        }
    }

    ll query(int x){
        ll res = 0;
        for(;x>0;x-=x&-x){
            res += tree[x];
        }
        return res;
    }
};

ll countPositivesubarrays(const vector<int>& a){
    int len = a.size();
    vector<int> sum(len + 1, 0);

    for (int i = 0; i < len; i++)
    {
        sum[i+1]=sum[i]+a[i];
    }

    vector<int> vals = sum;
    sort(vals.begin(),vals.end());
    vals.erase(unique(vals.begin(),vals.end()),vals.end());
    Fenwick bit(vals.size());
    ll ans = 0;
    for(int x: sum){
        int rank = lower_bound(
            vals.begin(),vals.end(),x
        )-vals.begin() +1;
        ans += bit.query(rank - 1);
        bit.add(rank,1);
    }
return ans;

}
 int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n , m ;
    cin >> n >> m;
    vector<vector<int>> g(n,vector<int>(m));

    for (int i =0;i< n;i++) {
        for (int j =0;j<m;j++) {
            int x;
            cin >> x;
            g[i][j] =(x==1 ? 1: -1);
        }
    }
    int R = min(n,m);
    int C = max(n , m);
    vector<vector<int>> a(R,vector<int>(C));
    if (n<=m){
        a=g;
    }else{
        for (int i = 0;i<m;i++){
            for(int j = 0; j < n;j++){
                a[i][j]= g[j][i];
            }
        }
    }
    ll ans = 0;
    for (int top =0;top <R ; top++) {
        vector<int> colSum(C,0);
        for (int bottom = top;bottom<R;bottom++) {
            for (int j =0 ; j <C;j++) {
                colSum[j]+=a[bottom][j];
            }
            ans += countPositivesubarrays(colSum);
        }
    }
    cout << ans << '\n';
    return  0;
}


