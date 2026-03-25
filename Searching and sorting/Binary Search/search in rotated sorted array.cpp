#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    int pivotindex(vector<int>&nu){
        int n=nu.size();
        int s=0,e=n-1;
        int ansi=e;
        while(s<=e){
        int m = (s+e)/2;
        if(m+1<n && nu[m]>nu[m+1]){
            ansi=m;
        }
        if(nu[m]<nu[s])
        e=m-1;
        else s=m+1;
        }
        return ansi;
        }
   
int bs(int s,int e,vector<int>&nu,int t){
    int n=nu.size();
    while(s<=e){
        int m= (s+e)/2;
        if(nu[m]==t){
            return m;
        }
        if(nu[m]<t)
        s=m+1;
        else e=m-1;
    }
    return -1;
 }   
int search(vector<int>& nums, int target) {
        int n=nums.size();
        int pi= pivotindex(nums);
        int s1=0,e1=pi,s2=pi+1,e2=n-1;
        if(target>=nums[0]&& target<=nums[pi]){
            int ans=bs(s1,e1,nums,target);
            return ans;
        }
        else if (pi+1<n&&target>=nums[pi+1]&& target<=nums[n-1]){
            int ans=bs(s2,e2,nums,target);
            return ans;
        }
        return -1;
    }
};


int main() {
    
    return 0;
}