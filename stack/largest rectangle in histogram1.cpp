#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
vector<int> nse (vector<int>&v){
    stack<int> st;
    st.push(-1);
    vector<int> ans(v.size(),-1);
    for(int i=v.size()-1;i>=0;i--){
        while(!st.empty()&&st.top()!=-1&& v[st.top()]>=v[i])
        st.pop();
     ans[i]=st.top();
     st.push(i);   
    }
    return ans;
}

vector<int> pse (vector<int>&v){
    stack<int> st;
    st.push(-1);
    vector<int> ans(v.size(),1);
    for(int i=0;i<v.size();i++){
        while(!st.empty()&&st.top()!=-1&& v[st.top()]>=v[i])
        st.pop();
     ans [i]=st.top();
     st.push(i);   
    }
    return ans;
}

    int largestRectangleArea(vector<int>& heights) {
        auto next=nse(heights);
        auto prev = pse(heights);
        int ma=-1;
        for(int i=0;i<next.size();i++){
           next[i]=next[i]==-1?next.size():next[i];
           int w =next[i]-prev[i]-1;
           int h=heights[i];
           ma=max(ma,w*h); 
        }
return ma;
    }
};


int main() {
    
    return 0;
}