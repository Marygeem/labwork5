#include <iostream>
using namespace std;
bool palindrome(string s) {
    int start=0;
    int end=s.length()-1;


    while (start<end) {
        if (s[start]!=s[end])
            return false;
        start++;
        end--;

    }
    return true;
}

int main() {
    string s;
    cout<<"Enyter a word ";
    cin>>s;


    if (palindrome(s))
        cout<<"True";
    else
        cout<<"False";
    return 0;
}