#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
unordered_map<int,bool> lhc;
unordered_map<int,bool> udc;
unordered_map<int,bool> ldc;
bool issafe(int r,int c,vector<string> &b){
    //3 direction
    // left horizontal
if(lhc[r]==true) return false;
 //left upper diagonal
if(udc[r-c]==true) return false;
//left lower diagonal
 if(ldc[r+c]==true) return false;
   return true;  

}
void solve( vector<string> &b,vector<vector<string>> &a,int n,int c){
    if(c>=n){
a.push_back(b);
        return;
    }
    for(int r=0;r<n;r++){
        if(issafe(r,c,b)){
b[r][c]='Q';
lhc[r]= true;
udc[r-c]=true;
ldc[r+c]=true;
solve(b,a,n,c+1);
b[r][c]='.';
lhc[r]= false;
udc[r-c]=false;
ldc[r+c]=false;
        }
    }

}
    vector<vector<string>> solveNQueens(int n) {
        
         vector<vector<string>> a;
          vector<string> b(n,string(n,'.'));
          int c=0;
          solve(b,a,n,c);
          return a;

    }
};

int main() {
    
    return 0;
}