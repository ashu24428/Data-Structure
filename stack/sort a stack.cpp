#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
     stack<int> s;
    s.push(11);
    s.push(4);
    s.push(3);
    s.push(0);
    s.push(2);
    s.push(1);

    vector<int> a;
    while(!s.empty()){
        a.push_back(s.top());
        s.pop();
    }

    sort(a.begin(),a.end());
     for(int j=0;j<a.size();j++){
        s.push(a[j]);
     }

      while(!s.empty()){
            cout<<s.top()<<" ";
            s.pop();
    }
    cout << endl;

    return 0;
}