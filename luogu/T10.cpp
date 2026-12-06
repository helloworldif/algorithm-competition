#include <iostream>
#include <set>

using namespace std;

int main() {
    int n;
    cin >>n;

    set<int> s;
    for (int i=0;i<n;i++) {
        int x;
        cin >>x;
        s.insert(x);
    }
    cout<<s.size()<<'\n';
    bool first =true;
    for (int x : s) {
        if (!first)cout<<' ';
        cout<<x;
        first=false;
    }
    cout<<'\n';
    return 0;
}
/*
 *
 *方法二使用vector+sort+unique
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
int n;
cin >> n;
vector<int> a(n);
for (int i = 0; i < n; i++) {
cin >> a[i];
}

sort(a.begin(), a.end());
a.erase(unique(a.begin(), a.end()), a.end());

cout << a.size() << '\n';
for (int i = 0; i < (int)a.size(); i++) {
cout << a[i] << (i == (int)a.size() - 1 ? '\n' : ' ');
}

return 0;
}*/