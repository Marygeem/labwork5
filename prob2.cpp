#include <iostream>
using namespace std;
void reverse (char s[]) {
    int i=0;
    while (s[i] != '\0') i++;
    i--;

    for (int j=0; j<i; j++, i--) {
        char t=s[j];
        s[j]=s[i];
        s[i]=t;
    }
}
int main() {
    char s[50];
    cout <<"eNTER A WORD :  ";
    cin>>s;

    reverse(s);

    cout<<s;
    return 0;
}