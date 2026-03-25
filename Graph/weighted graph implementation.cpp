#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class graph{
    public:
    unordered_map<int,vector<pair<int,int>>> adjlst; // adjacency list representation of a graph
//dir=1-> directed graph, dir=0-> undirected graph
    void addedge(int u,int v,int w,bool directed = false) {
        if(directed==1) { //u->v
        adjlst[u].push_back({v,w}); // directed graph
        } else {
            adjlst[u].push_back({v,w});
            adjlst[v].push_back({u,w}); // undirected graph
        }
    }

    void printlist(){
        cout<<"Adjacency List representation of the graph is: "<<endl;
        for (auto i: adjlst) {
            cout<<i.first<<"->";
            for (auto j: i.second) {
                cout<<"("<<j.first<<","<<j.second<<") ";
            }
            cout<<endl;
        }
    }
};

int main() {
    
    graph g;
    g.addedge(0,1,10,1);
    g.addedge(1,2,20,1);
    g.addedge(2,3,30,1);
    g.printlist();

    return 0;
}