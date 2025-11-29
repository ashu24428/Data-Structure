 #include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void iab (stack<int> &s,int v){
// base case 
if(s.empty()){
    s.push(v);
    return;
}
int tp=s.top();
s.top();
s.pop();
//recursion
iab(s,v);
//wapas
s.push(tp);
}
void reversestack(stack<int> &s){
   // base case
if(s.empty()){
    return;
}
 int v= s.top();
s.pop();
reversestack(s);
iab(s,v);
}
int main() {
     stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    

    reversestack(s);
    while(!s.empty()){
            cout<<s.top()<<" ";
            s.pop();
    }
    cout << endl;
    return 0;
}