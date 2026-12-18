#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int main() {
    int m;
    if (!(cin >> m)) return 0;

    vector<vector<int>> distMatrix(m,vector<int>(m));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cin >> distMatrix[i][j];
        }
    }
    vector<int> emp(m, 0);
    for (int i = 1; i < m; i++) {
        cin >> emp[i];
    }
    int capacity;
    cin >> capacity;
    vector<int> minDist(m, INT_MAX);
    vector<int> parent(m, -1);
    vector<bool> visited(m, false);
    minDist[0] = 0;
    for (int count = 0; count < m; count++) {
        int u = -1;
        for (int i = 0; i < m; i++) {
            if (!visited[i] && (u == -1 || minDist[i] < minDist[u])) {
                u = i;
            }
        }

        if (u == -1 || minDist[u] == INT_MAX) break;
        visited[u] = true;

        for (int v = 0; v < m; v++) {
            if (!visited[v] && distMatrix[u][v] > 0) {
                if (minDist[u] + distMatrix[u][v] < minDist[v]) {
                    minDist[v] = minDist[u] + distMatrix[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    vector<int> nodes(m - 1);
    for (int i = 0; i < m - 1; i++) {
        nodes[i] = i + 1;
    }
    sort(nodes.begin(), nodes.end(), [&](int a, int b) {
        return minDist[a] > minDist[b];
    });

    int totalBuses = 0;
    for (int startNode : nodes) {
        while (emp[startNode] > 0) {
            totalBuses++;
            int seatsLeft = capacity;
            int curr = startNode;

            while (curr != 0 && curr != -1&& seatsLeft> 0) {
                int picked = min(emp[curr], seatsLeft);
                emp[curr] -= picked;
                seatsLeft -= picked;
                curr = parent[curr];
            }
        }
    }

    cout << totalBuses << endl;
    return 0;
}
