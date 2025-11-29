#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

bool solve( stack<int> s){
if(s.size()<=1) return true;

int t=s.top();
s.pop();
int n=s.top();
if(t>n) return false;

return solve(s); 
}




int main() {
      stack<int> s;
   // s.push(1);
    s.push(4);
   s.push(3);
  //  s.push(16);
    s.push(0);
   // s.push(2);
   // s.push(1);


    string sa;
    if(solve(s)){
      sa ="Sorted";
    }
    else sa ="Not Sorted";
  cout<<sa<<endl;
    return 0;
}