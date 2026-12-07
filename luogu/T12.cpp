#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long c;
    cin >>n>>c;
    vector<long long>a(n);
    for (int i=0;i<n;i++) {
        cin>>a[i];
    }
    sort(a.begin(),a.end());

    long long ans=0;
    for (int i=0;i<n;i++) {
        long long target = a[i]+c;
        auto l =lower_bound(a.begin(),a.end(),target);
        auto r = upper_bound(a.begin(),a.end(),target);
        ans +=r-l;
    }
    cout<<ans<<'\n';
    return 0;
}