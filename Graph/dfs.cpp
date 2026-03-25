#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class graph{
        public:
void dfshelper(int node, unordered_map<int,bool> &visited) {
// jaise hi call aaye sbse phele answer print kr dou 
//visted true mark kr dou
cout<<node<<" ";
visited[node] = true;
// uske neighbours ko call kr dou
for(auto i: adj[node]) {
    if(!visited[i]) {
        dfshelper(i, visited);
    }
}
}
void dfs(int src) {
    unordered_map<int, bool> visited;
    dfshelper(src, visited);
}
};
   

int main() {
    // dfs (Depth First Search) is a graph traversal algorithm that explores as far as possible along each branch before backtracking.
    //recursion -><- backtracking
    return 0;
}