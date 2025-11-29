#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
       int n,m;
         cin >> n >> m;
         vector <int>   adj[n+1]; // adjacency list representation of a graph
         for (int i = 0; i < m; i++)  {
                int u,v;
                cin>>u>>v;
                adj[u].push_back(v); // directed graph
                adj[v].push_back(u); // undirected graph
                // neibhours of u are v
            //this is an undirected graph, so we add both directions
            //if it was a directed graph, we would only add one direction
            // space complecity is O(2E) where E is the number of edges
                //for weightes use pair<int,int> instead of int
         }
    return 0;
}