//Q13. Check if two strings are equal in length (without built-in function)

#include <iostream>
using namespace std;

int findLength(char str[]) {
    int l = 0;
    while (str[l] != '\0')
        l++;
    return l;
}

int main() {
    char s1[100], s2[100];
    cout << "Enter first string: ";
    cin >> s1;
    cout << "Enter second string: ";
    cin >> s2;

    int len1 = findLength(s1);
    int len2 = findLength(s2);

    if (len1 == len2)
        cout << "Both strings are equal in length";
    else
        cout << "Strings are NOT equal in length";
}
