#include <iostream>
using namespace std;
bool anagram(const char s[], const char t[]) {
    int counts[26]={0};

    for (int i=0; s[i] !='\0'; i++)
        counts[s[i]-'a']++;
    for (int i=0; t[i] != '\0'; i++)
        counts [t[i]-'a']--;


    for (int i=0; i<26; i++)

        if ( counts[i] !=0)
            return false;

    return true;
}


int main() {
    char s[1000], t[1000];
    cout<<"Enter first word  ";
    cin.getline(s,1000);
    cout<<"Enter a second word  ";
    cin.getline(t, 1000);


    cout<<(anagram (s,t)? "True": "False")<<endl;
    return 0;
}