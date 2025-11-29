#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void solve(stack<int>s,vector<int> &v,vector<int> &ans){
    for(int i=v.size()-1;i>=0;i--){
        int e=v[i];
        while(s.top()>=e){
            s.pop();
        }
 ans.push_back(s.top());
    s.push(e); 
    }
}

int main() {
    stack<int>s;
  vector<int >v;
  v.push_back(8);
   v.push_back(4);
    v.push_back(6);
     v.push_back(2);
      v.push_back(3);
       v.push_back(7);
       for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
        
       }
       cout<<endl;
       vector<int> ans;
s.push(-1);
       solve(s,v,ans);
reverse(ans.begin(),ans.end());
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
    return 0;
}