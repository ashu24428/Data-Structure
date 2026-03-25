#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

//must travel all the nodes in a cycle to detect it
//undirected
//bfs

//basic logic 
/*
firstly check already visited or not
if visited then check nbr is not parent of current node then cycle is present
*/

//undirected graph cycle check using bfs 
********
class Solution {
  public:
  bool ccubfs(int src,unordered_map<int,vector<int>> adl,unordered_map<int,bool> vis){
        queue <int> q;
        unordered_map<int,int> p;
        q.push(src);        
        
        vis[src]=true;
        p[src]=-1;
        while(!q.empty()){
            int currnode=q.front();
            q.pop();
            
            for(auto nbr:adl[currnode]){
            if(!vis[nbr]){
                q.push(nbr);
                vis[nbr]=true;
                p[nbr]=currnode;
            }
            else if(vis[nbr]==true && nbr!=p[currnode]){
                return true;
            }
            }
        }
         return false;
  }
    bool isCycle(int V, vector<vector<int>>& edges) {
        // Code here
        unordered_map<int,vector<int>> adl;
        for(auto i:edges){
            int u=i[0];
            int v=i[1];
            adl[u].push_back(v);
            adl[v].push_back(u);
        }
        unordered_map<int,bool> vis;
        for(int src=0;src<V;src++){
            if(!vis[src]){
                bool ans = ccubfs(src,adl,vis);
                if(ans==true) return true;
            }
        }
        return false;
    }
};
************


//undirected graph cycle check using dfs
********
class Solution {
  public:
  bool dfshelper(int src,unordered_map<int,vector<int>> &adl,int p,unordered_map<int,bool>& vis){
    vis[src]=true;
    //process nbr
    for(auto nbr:adl[src]){
        if(!vis[nbr]){
           bool ans = dfshelper(nbr,adl,src,vis);
           if(ans==true) return true;
        }
        else if(vis[nbr]==true&&nbr !=p){
            return true;
        }
    }
    return false;
    }
  bool ccudfs(unordered_map<int,vector<int>>& adl,int v ){
      unordered_map<int,bool> vis;
      int p=-1;
      for(int src=0;src<v;src++){
            if(!vis[src]){
              bool ans=dfshelper(src,adl,p,vis);
                if(ans==true) return true;
            }
        }
        return false;
  }
    bool isCycle(int V, vector<vector<int>>& edges) {
        // Code here
        unordered_map<int,vector<int>> adl;
        for(auto i:edges){
            int u=i[0];
            int v=i[1];
            adl[u].push_back(v);
            adl[v].push_back(u);
        }
          bool ans = ccudfs(adl,V);
          return ans;
    }
};
************




//directed graph cycle check using dfs
*********
class Solution {
  public:
  
  bool dfshelper(int src,unordered_map<int,vector<int>> &adl,unordered_map<int,bool> &vis,unordered_map<int,bool> &dfstracker){
      vis[src] =true;
      dfstracker[src]=true;
      for(auto nbr:adl[src]){
          if(!vis[nbr]){
              bool ans =dfshelper(nbr,adl,vis,dfstracker);
              if(ans==true) return true;
          }
           else if(vis[nbr]==true&& dfstracker[nbr]==true){
          return true;
      }
      }
      //backtracking imp h 
      dfstracker[src]=false;
      return false;
  }
  
  bool ccudfs(int V, unordered_map<int,vector<int>> &adl){
      unordered_map<int,bool> vis;
      unordered_map<int,bool> dfstracker;
      //disconnected components 
      for(int src=0;src<V;src++){
          if(!vis[src]){
              bool ans=dfshelper(src,adl,vis,dfstracker);
              if(ans==true) return true;
          }
      }
      
      
      return false;
  }
  
    bool isCyclic(int V, vector<vector<int>> &edges) {
        // code here
          unordered_map<int,vector<int>> adl;
        for(auto i:edges){
            int u=i[0];
            int v=i[1];
            adl[u].push_back(v);
        }
          bool ans = ccudfs(V,adl);
          return ans;
    }
};
************




int main() {
    
    return 0;
}