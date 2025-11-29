#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
bool issafe(int r,int c,vector<vector<char>> &b){
    //3 direction
    // left horizontal
    int n=b.size();
    for(int i=0;i<c;i++){
        if(b[r][i]=='Q') return false;
    }

    //left upper diagonal
    int i= r-1,j=c-1;
    while(i>=0&&j>=0){
         if(b[i][j]=='Q') return false;
         i--;
         j--;
    }
    //left lower diagonal
 int x=r+1,y=c-1;
 while(x<n&&y>=0){
    if(b[x][y]=='Q') return false;
    x++;
    y--;
 }
   return true;  

}
void storesoln( vector<vector<char>> &b,vector<vector<string>> &a,int n){
vector<string> temp;
for(int i=0;i<n;i++){
    string output="";
    for(int j=0;j<n;j++){
        char ch= b[i][j];
        output.push_back(ch);
    }
    temp.push_back(output);
}
a.push_back(temp);
}


void solve( vector<vector<char>> &b,vector<vector<string>> &a,int n,int c){
    if(c>=n){
        storesoln(b,a,n);
        return;
    }
    for(int r=0;r<n;r++){
        if(issafe(r,c,b)){
b[r][c]='Q';
solve(b,a,n,c+1);
b[r][c]='.';
        }
    }

}

    vector<vector<string>> solveNQueens(int n) {
        
         vector<vector<string>> a;
          vector<vector<char>> b(n,vector<char>(n,'.'));
          int c=0;
          solve(b,a,n,c);
          return a;

    }
};

int main() {
    
    return 0;
}