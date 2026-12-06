#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >>s;

    for (int i=0;i<=(int)s.size();i++) {
        if (s[i]>='a'&&s[i]<='z') {
            s[i]=s[i]-'a'+'A';
        }
    }
    cout<<s<<'\n';
    return 0;
}
/*
 更简洁的写法
 #include <iostream>
 #include <string>
 #include <cctype>

 using namespace std;

 int main(){
    string s;
    cin >> s;
    for (int i=0;i<(int)s.size();i++){
        s[i]=toupper(s[i]);
    }
    cout<< s<<'\n';
    return 0;
 }
 */
