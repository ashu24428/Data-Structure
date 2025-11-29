#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
void solve(stack<int>& s,int t){
if(s.empty()){
    s.push(t);
    return;
}
    
if(t<=s.top()){
    s.push(t);
    return;
}
else{

int a=s.top();
s.pop();
solve(s,t);
s.push(a);

}
}
int main() {
    stack<int> s;
    s.push(15);
    s.push(10);
    s.push(3);
    s.push(2);
    int t=5;
    solve(s,t);
   

    while(!s.empty()){
         cout<<s.top()<<" ";
          s.pop();
    }
        cout<<endl;
        return 0;
}