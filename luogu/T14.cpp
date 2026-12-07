// //
// // Created by HELLO WORLD on 2026/12/7.
// //
// #include <iostream>
// #include <vector>
// using namespace std;
//
// int main() {
//     int l,m;
//     cin >>l>>m;
//
//     vector<int> tree(l+1,1);
//     for (int i=0;i <m;i++) {
//         int u,v;
//         cin >>u>>v;
//         for (int j=u;j<=v;j++) {
//             tree[j]=0;
//         }
//     }
//     int ans=0;
//     for (int x:tree) {
//         ans+=x;
//     }
//     cout<<ans<<'\n';
//     return 0;
// }
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l, m;
    cin >> l >> m;

    // 下标会用到 v + 1，最大为 l + 1，因此开 l + 2
    vector<int> diff(l + 2, 0);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        diff[u] += 1;
        diff[v + 1] -= 1;
    }

    int ans = 0, cover = 0;
    for (int i = 0; i <= l; i++) {
        cover += diff[i]; // 还原当前位置被区域覆盖的次数
        if (cover == 0) {
            ans++;
        }
    }

    cout << ans << '\n';
    return 0;
}