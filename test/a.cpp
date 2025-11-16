#include <iostream>
#include <vector>
#include <set>
#include <queue>
using namespace std;

bool isConnectedAfterRemoving(int** graph, int n, int removed) {
    vector<bool> visited(n, false);
    queue<int> q;

    // Find a starting node that's not removed
    int start = -1;
    for (int i = 0; i < n; i++) {
        if (i != removed) {
            start = i;
            break;
        }
    }

    if (start == -1) return true;

    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v = 0; v < n; v++) {
            if (v != removed && graph[u][v] && !visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }

    // Check if all except removed are visited
    for (int i = 0; i < n; i++) {
        if (i != removed && !visited[i]) return false;
    }

    return true;
}

void connectedVertex(int** graph, int n) {
    set<int> typeA;

    // Step 1: Find Type A cities
    for (int i = 0; i < n; i++) {
        if (!isConnectedAfterRemoving(graph, n, i)) {
            typeA.insert(i);
        }
    }

    // Step 2: Find Type B cities (direct neighbors of Type A)
    set<int> typeB;
    for (int a : typeA) {
        for (int j = 0; j < n; j++) {
            if (graph[a][j] == 1 && typeA.find(j) == typeA.end()) {
                typeB.insert(j);
            }
        }
    }

    // Output Type B cities in sorted order
    for (int b : typeB) {
        cout << b << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;
    int** arr = new int*[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int[n];
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    connectedVertex(arr, n);
    return 0;
}
