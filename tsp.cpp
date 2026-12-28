#include <bits/stdc++.h>
using namespace std;

// =======================================================
// DELIVERY ROUTE OPTIMIZER (TSP using Branch and Bound)
// =======================================================

int n;                         // number of locations
vector<vector<int>> dist;      // distance matrix
int minCost = INT_MAX;
vector<int> bestPath;
int nodeCount = 0;

// Purpose : Finds the optimal route using Branch and Bound
void TSP_BnB(vector<int> &path, vector<bool> &visited, int cost, int level) {
    nodeCount++;

    // Base case: all locations visited
    if (level == n) {
        int totalCost = cost + dist[path[level - 1]][path[0]];     // return to start
        if (totalCost < minCost) {
            minCost = totalCost;
            bestPath = path;
        }
        return;
    }

    // Try next cities
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            int newCost = cost + dist[path[level - 1]][i];
            if (newCost < minCost) {          // bounding condition
                visited[i] = true;
                path[level] = i;
                TSP_BnB(path, visited, newCost, level + 1);
                visited[i] = false;           // backtrack
            }
        }
    }
}

int main() {
    cout << "\n=====================================================\n";
    cout << "           DELIVERY ROUTE OPTIMIZER (TSP BnB)        \n";
    cout << "=====================================================\n";
    cout << "\nEnter number of delivery locations: ";
    cin >> n;

    // Input validation
    if (n <= 1) {
        cout << "You must have at least 2 locations.\n";
        return 0;
    }

    vector<string> cityNames(n);
    cout << "\nEnter names of locations:\n";
    for (int i = 0; i < n; i++) {
        cout << "  " << i << ": ";
        cin >> cityNames[i];
    }

    // Initialize distance matrix
    dist.assign(n, vector<int>(n, 0));

    cout << "\nEnter distances between locations (in km):\n";
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            cout << "  Distance from " << cityNames[i] << " to " << cityNames[j] << ": ";
            cin >> dist[i][j];
            dist[j][i] = dist[i][j];          // symmetric
        }
    }

    // Display distance matrix
    int maxNameLen = 0;
    for (auto &name : cityNames)
        maxNameLen = max(maxNameLen, (int)name.length());
    int colWidth = max(maxNameLen + 2, 8); // ensure minimum spacing

    cout << "\n-----------------------------------------------------\n";
    cout << "                 DISTANCE MATRIX (km)                \n";
    cout << "-----------------------------------------------------\n";

    cout << string(colWidth, '-') << " ";
    for (auto &name : cityNames) cout << setw(colWidth) << name;
    cout << "\n" << string(colWidth * (n + 1), '-') << "\n";

    for (int i = 0; i < n; i++) {
        cout << setw(colWidth) << cityNames[i];
        for (int j = 0; j < n; j++)
            cout << setw(colWidth) << dist[i][j];
        cout << "\n";
    }
    cout << string(colWidth * (n + 1), '-') << "\n";

    // Start from first location
    vector<int> path(n);
    vector<bool> visited(n, false);
    path[0] = 0;
    visited[0] = true;

    TSP_BnB(path, visited, 0, 1);

    // DISPLAY FINAL OUTPUT
    cout << "\n-----------------------------------------------------\n";
    cout << "                 OPTIMAL DELIVERY ROUTE              \n";
    cout << "-----------------------------------------------------\n";

    cout << "Best Route: ";
    for (int i = 0; i < n; i++)
        cout << cityNames[bestPath[i]] << " -> ";
    cout << cityNames[bestPath[0]];

    cout << "\n\n-----------------------------------------------------\n";
    cout << setw(25) << left << "Total Minimum Distance:" << minCost << " km";
    cout << "\n" << setw(25) << left << "Total Nodes Explored:" << nodeCount;
    cout << "\n-----------------------------------------------------\n";

    // ALGORITHM COMPLEXITY DETAILS
    cout << "\n-----------------------------------------------------\n";
    cout << "              ALGORITHM COMPLEXITY DETAILS           \n";
    cout << "-----------------------------------------------------\n";
    cout << setw(25) << left << "Time Complexity:" << "O(n!)";
    cout << "\n" << setw(25) << left << "Space Complexity:" << "O(n^2)";
    cout << "\n-----------------------------------------------------\n";

    // PROGRAM END MESSAGE
    cout << "\n=====================================================\n";
    cout << "         ROUTE OPTIMIZATION COMPLETED SUCCESSFULLY    \n";
    cout << "=====================================================\n";

    return 0;
}