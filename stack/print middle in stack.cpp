#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
void solve (stack<int> &s,int si,int c){

    if(c==si/2) {
    cout<<s.top()<<" ";
    cout<<endl;
    return;
}

 s.pop();
solve(s,si,c+1);


}

int main() {
    stack<int> s;
    s.push(11);
    s.push(4);
    s.push(3);
    s.push(16);
    s.push(0);
    s.push(2);
    s.push(1);

    int si=s.size();
    int cnt=0;
    solve(s,si,cnt);

    return 0;
}  