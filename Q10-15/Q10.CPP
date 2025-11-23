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
