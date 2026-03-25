#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
void printmatrix(int adj[100][100],int n) {
    cout<<"Adjacency Matrix representation of the graph is: "<<endl;
    for (int i = 0; i < n; i++)
    {
        /* code */
        for (int j = 0; j < n; j++)
        {
            /* code */
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
}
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