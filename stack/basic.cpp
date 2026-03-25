#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 //it is based on lifo
    //cpp reference     
    stack<int> s;
    s.push(11);
    s.push(16);
    cout<<s.size()<<endl; // Output the size of the stack
    s.pop();
    cout<<s.top()<<endl; // Output the top element of the stack
    if(s.empty()) {
        cout<<"Stack is empty"<<endl; // Check if the stack is empty
    } else {
        cout<<"Stack is not empty"<<endl;
    }
    
    return 0;
}


        