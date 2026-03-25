#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int solve(vector<int>& nums, int i, vector<int>& dp){
    // base case uses nums.size() to avoid out-of-bounds
    if(i >= nums.size()) return 0;
    if(dp[i] != -1) return dp[i];
    // include
    int m1 = nums[i] + solve(nums, i+2, dp);
    // exclude
    int m2 = solve(nums, i+1, dp);
    dp[i] = max(m1, m2);
    return dp[i];
}

int rob(vector<int>& nums) {
    int i = 0;
    vector<int> dp(nums.size(), -1);
    return solve(nums, i, dp);
}

int main() {
    vector<vector<int>> tests = {
        {1,2,3,1},     // expected 4
        {2,7,9,3,1},   // expected 12
        {2,1,1,2}      // expected 4
    };
    for(auto &nums: tests){
        cout << "nums: ";
        for(int x: nums) cout << x << " ";
        cout << "=> max loot = " << rob(nums) << "\n";
    }
    return 0;
}
