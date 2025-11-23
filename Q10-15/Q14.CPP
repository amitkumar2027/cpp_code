//Q14. Concatenate two strings without using predefined function

#include <iostream>
using namespace std;

int main() {
    char s1[100], s2[100];
    cout << "Enter first string: ";
    cin >> s1;
    cout << "Enter second string: ";
    cin >> s2;

    int i = 0, j = 0;

    // Move i to end of s1
    while (s1[i] != '\0')
        i++;

    // Copy characters of s2 into s1
    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

    cout << "Concatenated string: " << s1;
}

