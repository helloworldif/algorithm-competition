//
// Created by HELLO WORLD on 2026/12/7.
//

#include "iostream"
#include "vector"
#include "algorithm"

using namespace std;
//贪心验证，每段和不超过limit时，能否分成不超过m段
    bool check(const vector<long long>& a, int m, long long limit) {
        int cnt =1;
        long long cur=0;
        for (long long x : a) {
            if (cur + x> limit) {
                cnt++;
                cur=x;
            }else {
                cur +=x;
            }
        }
        return cnt<=m;
    }

int main() {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int n,m;
        cin >>n>>m;

        vector<long long> a(n);
        long long l=0,r=0;
        for (int i=0;i<n;i++) {
            cin >>a[i];
            l = max(l,a[i]);
            r +=a[i];
        }
        while (l<r) {
            long long mid = l+ (r-l)/2;
            if (check(a,m,mid)) {
                r=mid;
            }else {
                l=mid +1;
            }
        }
    }
