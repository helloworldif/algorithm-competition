#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string word,text;
    cin >>word;
    //cin>>word读完后会留一个换行符，调用一次空的getline把换行符吃掉，再读入第二行文章。
    getline(cin,text);
    getline(cin,text);
    for (int i=0; i<(int)word.size();i++)
    word[i]=tolower(word[i]);
    for (int i=0; i<(int)text.size();i++)
    text[i]=tolower(text[i]);
    //前后加上空格，保证只有前后都是空格的独立单词才会被匹配到，Ottoman 里的 to 因为两边没有空格会被自动排除。
    // 原文章整体右移了 1 位，而匹配到的 word 是从它前面的空格开始算的，两者正好抵消
    // 在加了空格的新文章里找到的下标，恰好就是原文章中单词首字母的下标。
    word = " "+word+" ";
    text = " "+text+" ";

    int cnt =0;
    int first_pos = -1;
    size_t pos =text.find(word);

    while (pos !=string::npos) {
        if (cnt==0) {
            first_pos=pos;
        }
        cnt++;
        pos = text.find(word,pos+1);
    }
    if (cnt==0) {
        cout<<-1<<'\n';
    }else {
        cout<<cnt<<" "<< first_pos<<'\n';
    }
    return 0;
}

/*
 size_t 是一种无符号整数类型（Unsigned Integer），专门用来表示内存大小、容器长度和数组/字符串下标。

    */