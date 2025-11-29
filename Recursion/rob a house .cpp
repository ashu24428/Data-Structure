#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
int solve (vector<int>&nums,int i){
if(i>=nums.size()) return 0;
//include 
int m1=nums[i]+solve(nums,i+2);
//exclude
int m2 = solve(nums,i+1);
return max(m1,m2);
}
    int rob(vector<int>& nums) {
    int i=0;
    int a=solve(nums,i);
return a;
    }
};
int main() {
    
    return 0;
}