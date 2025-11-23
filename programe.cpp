//Q10. Program to implement Breadth First Search (BFS)

#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n = 6; 
    vector<vector<int>> graph = {
        {},         // 0 (not used)
        {2, 3},     // 1
        {4},        // 2
        {4, 5},     // 3
        {},         // 4
        {}          // 5
    };

    queue<int> q;
    vector<bool> visited(n, false);

    int start = 1;
    q.push(start);
    visited[start] = true;

    cout << "BFS Traversal: ";
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int neigh : graph[node]) {
            if (!visited[neigh]) {
                visited[neigh] = true;
                q.push(neigh);
            }
        }
    }
}

//Q11. Program for pattern matching (search string in paragraph)

#include <iostream>
using namespace std;

int main() {
    string paragraph, pattern;
    cout << "Enter paragraph: ";
    getline(cin, paragraph);
    cout << "Enter pattern: ";
    getline(cin, pattern);

    int pos = -1;

    for (int i = 0; i <= paragraph.length() - pattern.length(); i++) {
        int j;
        for (j = 0; j < pattern.length(); j++) {
            if (paragraph[i + j] != pattern[j])
                break;
        }
        if (j == pattern.length()) {
            pos = i;
            break;
        }
    }

    if (pos != -1)
        cout << "Pattern found at index " << pos;
    else
        cout << "Pattern not found";
}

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




