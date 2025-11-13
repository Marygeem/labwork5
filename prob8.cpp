#include <iostream>
using namespace std;

char to_lower(const char s) {
    if (s >= 'A' && s <= 'Z')
        return s + 32;
    return s;
}

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    const char* ptr = str;

    while (*ptr != '\0') {
        char ch = to_lower(*ptr);

        if ((ch >= 'a' && ch <= 'z')) {

            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        ptr++;
    }
}

int main() {
    char str[100];
    int vowels = 0, consonants = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    countChar(str, vowels, consonants);

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}
