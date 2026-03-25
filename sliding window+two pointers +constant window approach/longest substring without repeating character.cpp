#include <bits/stdc++.h>
using namespace std;
using ll = long long int;



int main() {
    string s="abcabcbb";
    vector<int> hash(256, -1);
    int l=0,r=0,ml=0;
    int n=s.length();
    while(r<n){
        if(hash[s[r]]!=-1){
            if(hash[s[r]]>=l){
                l=hash[s[r]]+1;
            }
        }
        int len=r-l+1;
        ml=max(ml,len);
        hash[s[r]]=r;
        r++;
    }
     cout<<ml<<endl;
    return 0;
}