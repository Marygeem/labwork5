#include <iostream>
using namespace std;
int count (const string& s, char a) {
    int cnt=0;
    for (int i=0; i<s.length(); i++) {

        if (s[i]==a)
            cnt++;
    }
    return cnt++;

}

int main() {
    string str;
    char ch;
    cout<<"Enter a word ";
    getline(cin, str);


    cout<<"Enter a character to count  ";
    cin>>ch;

    cout<<count(str, ch)<<endl;
    return 0;
}