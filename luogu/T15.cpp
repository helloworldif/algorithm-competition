#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int e[3];
    cin >>e[0]>>e[1]>>e[2];
    sort(e,e+3);

    int a =e[0],b=e[1],c=e[2];
    if (a+b<=c) {
        cout<<"Not triangle\n";
        return 0;
    }

    int ab2 = a*a+b*b;
    int c2 = c*c;
    if (ab2==c2) {
        cout<<"Right triangle\n";
    }
    else if (ab2>c2) {
        cout<<"Acute triangle\n";
    }else {
        cout<<"Obtuse triangle\n";
    }
    if (a==b||b==c) {
        cout<<"Isosceles triangle\n";
    }
    if (a==c) {
        cout<<"Equilateral triangle\n";
    }
    return 0;
}