#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int solve(int w,int h,vector<pair<int,int>>& v){
   vector<int> r;
   vector<int> c;
   for(int i=0;i<v.size();i++){
    r.push_back(v[i].first);
    c.push_back(v[i].second);
   }
    sort(r.begin(),r.end());
    sort(c.begin(),c.end());

    vector<int> row_diff;
    int maxrdiff=INT_MIN;
    //starting row ka difference
 int sr=1;
 int d=r[0]-sr;
 maxrdiff=max(maxrdiff,d);
 row_diff.push_back(d);


    //middle row ka difference
for(int i=1;i<r.size();i++){
    int d=r[i]-r[i-1]-1;
    maxrdiff=max(maxrdiff,d);
    row_diff.push_back(d);
}
    //ending row ka difference
int er=w;
int d=er-r[r.size()-1];
maxrdiff=max(maxrdiff,d);
row_diff.push_back(d);


    vector<int> col_diff;
    int maxcdiff=INT_MIN;
    //starting column ka difference
int sc=1;
d=c[0]-sc;
maxcdiff=max(maxcdiff,d);
col_diff.push_back(d);

    //middle column ka difference           
for(int i=1;i<c.size();i++){
    int d=c[i]-c[i-1]-1;
maxcdiff=max(maxcdiff,d);
    col_diff.push_back(d);
}
    //ending column ka difference
int ec=h;
d=ec-c[c.size()-1];
maxcdiff=max(maxcdiff,d);
col_diff.push_back(d);

int ans=maxrdiff*maxcdiff;
return ans;
}

int main() {
 int t;
 cin>>t;
 while(t--){
    int w,h;
    cin>>w>>h;
    //w->rows
    //h->columns  
    int n;
    cin>>n;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }
    int ans=solve(w,h,v);
    cout<<ans<<endl;
 }   
    return 0;
}