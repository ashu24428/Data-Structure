#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
  // adj[n+1][n+1]  // adjacency matrix representation of a graph
  int m,n;
  cin >> n >> m; 
  int adj[n+1][m+1];
  for (int i = 0; i < m; i++)
  {
    /* code */
    int u,v;
    cin>>u>>v;
    adj[u][v] = 1; // directed graph
    adj[v][u] = 1; // undirected graph
  }
   // adjacency matrix representation of a graph
   
    return 0;
}