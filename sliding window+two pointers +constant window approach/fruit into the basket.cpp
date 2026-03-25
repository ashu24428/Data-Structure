#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int ml=0;
      for(int i=0;i<fruits.size();i++){
        set<int> st;
        for(int j=i;j<fruits.size();j++){
            st.insert(fruits[j]);
            if(st.size()<=2){
                ml=max(ml,j-i+1);
            }
            else break;
        }
      }
      return ml;  
    }
};


class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int ml=0,l=0,r=0;
        map<int,int> mpp;
        while(r<fruits.size()){
            mpp[fruits[r]]++;
            if(mpp.size()>2){
                while(mpp.size()>2){
                        mpp[fruits[l]]--;
                        if(mpp[fruits[l]]==0) mpp.erase(fruits[l]);
                        l++;
                }
            }
            if(mpp.size()<=2){
                ml=max(ml,r-l+1);
            }
            r++;
        }
      return ml;  
    }
};

int main() {
    
    return 0;
}