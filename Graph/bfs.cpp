#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
//Breadth First Search (BFS)
// Function for BFS traversal
  //level order traversal of a graph
  //front bahar nikalte hai to uske neighbours ko queue me daalte hai
  // insert node only if not visited 

class Graph {
public:
void bfs(int src){
    queue q<int>;
    unordered_map<int,bool> visited;
    q.push(src);
    visited[src] = true;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout<<node<<" ";
        for(auto i: adj[node]){
            if(!visited[i]){
                visited[i] = true;
                q.push(i);
            }
        }
    }
}
}


void bfs(int starting_node, vector<vector<int>> &graph) {
    int n = graph.size();
    vector<bool> visited(n, false);
    queue<int> q;

    q.push(starting_node);
    visited[starting_node] = true;

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int neighbor : graph[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}





int main() {
    // firstly visted array is created
    // then adjacency list is created
    //create a queue 
    //firstly  first node is pushed into the queue
    //then the node is marked as visited
    // then the node is popped from the queue
    // then the neighbours of the node are traversed
    // if the neighbour is not visited, it is marked as visited and pushed into the queue
    // this process is repeated until the queue is empty

    return 0;
}