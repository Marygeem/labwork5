#include <iostream>
using namespace std;

int value(char r) {
    if (r == 'I') return 1;
    if (r == 'V') return 5;
    if (r == 'X') return 10;
    if (r == 'L') return 50;
    if (r == 'C') return 100;
    if (r == 'D') return 500;
    if (r == 'M') return 1000;
    return 0;
}

int romanToInt(const char* roman) {
    int total = 0;
    int i = 0;

    while (roman[i] != '\0') {
        int s1 = value(roman[i]);
        int s2 = value(roman[i + 1]);

        if (s2 > s1) {
            total += (s2 - s1);
            i += 2;
        } else {
            total += s1;
            i++;
        }
    }

    return total;
}

int main() {
    char roman[20];

    cout << "Enter a Roman numeral: ";
    cin >> roman;

    int result = romanToInt(roman);
    cout << "Integer value: " << result << endl;

    return 0;
}