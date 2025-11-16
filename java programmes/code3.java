class UserMainCode {

    // Constants
    static final long INF = Long.MAX_VALUE;
    static final int MAX_N = 100;

    // Floyd-Warshall algorithm to find the shortest paths between all pairs
    static void floydWarshall(int N, long[][] dist) {
        for (int k = 0; k < N; ++k) {
            for (int i = 0; i < N; ++i) {
                for (int j = 0; j < N; ++j) {
                    if (dist[i][k] != INF && dist[k][j] != INF) {
                        dist[i][j] = Math.min(dist[i][j], dist[i][k] + dist[k][j]);
                    }
                }
            }
        }
    }

    public int totalUnusedRoad(int n, int m, int[][] r) {
        // Initialize distance matrix
        long[][] dist = new long[MAX_N][MAX_N];
        long[][] roads = new long[m][3]; // Adjusted to m instead of MAX_N to store roads correctly

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (i == j) {
                    dist[i][j] = 0;
                } else {
                    dist[i][j] = INF;
                }
            }
        }

        // Read input roads
        for (int i = 0; i < m; ++i) {
            int a = r[i][0] - 1; // Adjust for 0-based index
            int b = r[i][1] - 1; // Adjust for 0-based index
            long d = r[i][2];
            dist[a][b] = Math.min(dist[a][b], d);
            dist[b][a] = Math.min(dist[b][a], d);
            roads[i][0] = a;
            roads[i][1] = b;
            roads[i][2] = d;
        }

        // Find shortest paths between all pairs
        floydWarshall(n, dist);

        long unusedRoadsLength = 0;

        // Check each road if it's used in any shortest path
        for (int i = 0; i < m; ++i) {
            int a = (int) roads[i][0];
            int b = (int) roads[i][1];
            long d = roads[i][2];

            boolean isUsed = false;
            for (int j = 0; j < n; ++j) {
                for (int k = 0; k < n; ++k) {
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

        return (int) unusedRoadsLength;
    }
}
