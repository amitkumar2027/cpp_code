//Q12. Program to find string length without using predefined function

#include <iostream>
using namespace std;

int main() {
    char str[100];
    cout << "Enter string: ";
    cin >> str;

    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    cout << "Length = " << length;
}