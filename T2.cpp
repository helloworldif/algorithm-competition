#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

const int MAXN = 1005;
const int MAXV = 1000005;

int a[MAXN];
int cnt[MAXV];
int freq[MAXN];
int ans[MAXN];
int cur_max =0;

struct Query {
    int l,r,id,blk;
    bool operator<(const Query& o)const {
        if (blk !=o.blk)return blk<o.blk;
        return (blk & 1) ? (r>o.r):(r<o.r);
    }
} qs[MAXN];
inline void add(int x) {
    if (cnt[x]>0) freq(cnt[x])--;
    cnt[x]++;
    freq[cnt[x]]++;
    if (cnt[x]>cur_max) cur_max=cnt[x];
}
inline void del(int x) {
    freq[cnt[x]]--;
    if (cnt[x]==cur_max && freq[cnt[x]]==0) {
        cur_max--;
    }
    cnt[x]--;
    if (cnt[x]>0) freq(cnt[x])++;
}
int main() {
    ios::sync_with_stdio(false);
}