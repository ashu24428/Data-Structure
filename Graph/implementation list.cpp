#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Graph{
    public:
    unordered_map<int,vector<int>> adjlst; // adjacency list representation of a graph
//dir=1-> directed graph, dir=0-> undirected graph 
    void addedge(int u,int v,bool directed = false) {
        if(directed==1) { //u->v
        adjlst[u].push_back(v); // directed graph
        } else {
            adjlst[u].push_back(v);
            adjlst[v].push_back(u); // undirected graph
        }
    }

    void printlist(){
        cout<<"Adjacency List representation of the graph is: "<<endl;
        for (auto i: adjlst) {
            cout<<i.first<<"->";
            for (auto j: i.second) {
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }

    void bfs(int src){
    queue<int> q;
    unordered_map<int,bool> visited;
    q.push(src);
    visited[src] = true;
    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout<<node<<" ";
        for(auto i: adjlst[node]){
            if(!visited[i]){
                visited[i] = true;
                q.push(i);
            }
        }
    }
}

void dfshelper(int node, unordered_map<int,bool> &visited) {
// jaise hi call aaye sbse phele answer print kr dou 
//visted true mark kr dou
cout<<node<<" ";
visited[node] = true;
// uske neighbours ko call kr dou
for(auto i: adjlst[node]) {
    if(!visited[i]) {
        dfshelper(i, visited);
    }
}
}
void dfs(int src,int n) {
    unordered_map<int, bool> visited;
    for(int src=0;src<n;src++) {
       if(!visited[src]) {
           dfshelper(src, visited); 
       }
    }
}
};

int main() {
       Graph  g;
    g.addedge(0,1,1);
    g.addedge(0,2,1);
    g.addedge(1,3,1);
    g.addedge(2,8,1);
    g.addedge(3,4,1);
    g.addedge(8,4,1);
    g.addedge(4,5,1);
    g.addedge(4,7,1);
    g.addedge(5,6,1);
    g.addedge(7,6,1);   
    g.printlist();  
    g.bfs(0);
    cout<<endl;
    g.dfs(0,9);
    return 0;
}