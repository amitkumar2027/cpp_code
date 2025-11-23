//Q15. Compare two strings character by character

#include <iostream>
using namespace std;

int main() {
    char s1[100], s2[100];
    cout << "Enter first string: ";
    cin >> s1;
    cout << "Enter second string: ";
    cin >> s2;

    int i = 0;
    bool same = true;

    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            same = false;
            break;
        }
        i++;
    }

    if (same)
        cout << "Strings are IDENTICAL";
    else
        cout << "Strings are NOT identical";
}

