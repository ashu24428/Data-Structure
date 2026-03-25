#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
     unordered_map<string,vector<string>> m;
     int n=strs.size(); 
     for(int i=0;i<n;i++){
        string str=strs[i];
        string temp=str;
        sort(temp.begin(),temp.end());
        m[temp].push_back( str);
     }  
     vector<vector<string>> ans;
     for(auto i:m){
        //i is representing a record inside a map
        //i.first -> sorted string
        //i.second vector<string>
        ans.push_back(i.second);
     }
     return ans;
    }
};

int main() {
    
    return 0;
}