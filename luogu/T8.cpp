#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    int n,m;
    cin >> n>>m;

    double ans =0.0;
    for (int i=0;i<n;i++) {
        //mx最大值比可能的最小值还小；mx最小值比可能的最大值还大；
        int sum=0,mx=-1,mn=11;
        for (int j=0;j<m;j++) {
            int x;
            cin >>x;
            sum+=x;
            mx=max(mx,x);
            mn=min(mn,x);
        }
        //*1.0转为小数后除以(m-2)防止整数除法截断小数
        double score=1.0*(sum -mx-mn)/(m-2);
        ans=max(ans,score);
    }
    //steprecision控制总有效数字的位数；末尾的0会被省略；
    //fixed固定小数点格式；使系统强制用普通小数形式输出；同时把setprecision(2)的作用改为专门控制小数点后的位数；
    //并自动补齐末尾的0；
    cout<<fixed<<setprecision(2)<<ans<<'\n';
    //printf("%.2f\n",ans);也可以输出固定保留两位的小数
    return 0;
}