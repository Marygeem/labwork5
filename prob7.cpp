#include <iostream>
using namespace std;
int count( const char s[]) {


    bool seen[26]={false};
    int count=0;


    for (int i=0; s[i] != '\0'; i++) {
        if (s[i]>= 'A'&& s[i]<='Z') {
            int index=s[i]-'A';
            if (!seen[index]) {
                seen[index]=true;
                count++;
            }
        }
    }
    return 0;
}

int main() {
    char s[1000];
    cout<<"Enter a word that consists uppercase letters ";
    cin.getline(s, 1000);

    int counting=count(s);
    cout<<counting<<endl;
    return 0;

}