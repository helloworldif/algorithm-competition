#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int h ,r;
    cin >>h>>r;
    double v =3.14*r*r*h;
    int ans =ceil(20000.0/v);
    cout<<ans<<endl;
    return 0;
}
// ceil(x)向上取整;
// floor(x)向下取整;
// round(x)四舍五入;
// abs(x)求绝对值;
// pow(a,b)计算a的b次幂;