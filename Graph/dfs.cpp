#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void dfs(int node, vector<vector<int>> &graph, vector<bool> &visited) {
    visited[node] = true;
    cout << node << " ";
    
   for (int i = 0; i < graph[node].size(); i++) {
    int neighbor = graph[node][i];
    if (!visited[neighbor]) {
        dfs(neighbor, graph, visited);
    }
}

}


int main() {
    // dfs (Depth First Search) is a graph traversal algorithm that explores as far as possible along each branch before backtracking.
    return 0;
}