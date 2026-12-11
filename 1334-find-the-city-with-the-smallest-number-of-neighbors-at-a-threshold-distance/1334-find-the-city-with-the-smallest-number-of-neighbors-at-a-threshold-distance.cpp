class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        const int INF = 1e9;
        vector<vector<int>> dist(n, vector<int>(n, INF));

        // Distance from any city to itself is 0
        for (int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }

        // Populate direct bidirectional weighted edges
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            dist[u][v] = min(dist[u][v], w);
            dist[v][u] = min(dist[v][u], w);
        }

        // Floyd-Warshall: allow city k as an intermediate node
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                if (dist[i][k] == INF) continue;
                for (int j = 0; j < n; j++) {
                    if (dist[k][j] == INF) continue;
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }

        int bestCity = -1;
        int minNeighbors = n + 1;

        // Count reachable neighbors (excluding self) within distanceThreshold
        for (int i = 0; i < n; i++) {
            int reachableCount = 0;
            for (int j = 0; j < n; j++) {
                if (i != j && dist[i][j] <= distanceThreshold) {
                    reachableCount++;
                }
            }

            // Use <= so ties pick the city with the greater index i
            if (reachableCount <= minNeighbors) {
                minNeighbors = reachableCount;
                bestCity = i;
            }
        }

        return bestCity;
    }
};