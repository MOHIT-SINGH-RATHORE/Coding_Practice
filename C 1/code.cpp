#include <iostream>
#include <tuple>
#include <climits>

using namespace std;

const int MAX_N = 100; // Adjust this as needed based on the problem constraints

// Function to find the shortest paths between all pairs using Floyd-Warshall algorithm
void floydWarshall(int N, long long dist[MAX_N][MAX_N]) {
    for (int k = 0; k < N; ++k) {
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j) {
                if (dist[i][k] != LLONG_MAX && dist[k][j] != LLONG_MAX) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
}

int main() {
    int N, M;
    cin >> N >> M;
    
    long long dist[MAX_N][MAX_N];
    tuple<int, int, long long> roads[MAX_N * MAX_N];
    
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (i == j) {
                dist[i][j] = 0;
            } else {
                dist[i][j] = LLONG_MAX;
            }
        }
    }
    
    for (int i = 0; i < M; ++i) {
        int a, b;
        long long d;
        cin >> a >> b >> d;
        --a; // Adjust for 0-based index
        --b; // Adjust for 0-based index
        dist[a][b] = min(dist[a][b], d);
        dist[b][a] = min(dist[b][a], d);
        roads[i] = make_tuple(a, b, d);
    }
    
    // Find shortest paths between all pairs
    floydWarshall(N, dist);
    
    long long unusedRoadsLength = 0;
    
    // Check each road if it's used in any shortest path
    for (int i = 0; i < M; ++i) {
        int a, b;
        long long d;
        tie(a, b, d) = roads[i];
        
        bool isUsed = false;
        for (int j = 0; j < N; ++j) {
            for (int k = 0; k < N; ++k) {
                if (dist[j][k] == dist[j][a] + d + dist[b][k] ||
                    dist[j][k] == dist[j][b] + d + dist[a][k]) {
                    isUsed = true;
                    break;
                }
            }
            if (isUsed) break;
        }
        
        if (!isUsed) {
            unusedRoadsLength += d;
        }
    }
    
    cout << unusedRoadsLength << endl;
    
    return 0;
}
