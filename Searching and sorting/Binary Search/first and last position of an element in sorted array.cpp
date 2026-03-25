#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:

        int bs(vector<int>& nums, int t, bool isFirst) {
        int s = 0, e = nums.size() - 1;
        int ans = -1;
        
        while (s <= e) {
            int mid = s + (e - s) / 2;
            if (nums[mid] == t) {
                ans = mid;
                if (isFirst) {
                    e = mid - 1; 
                } else {
                    s = mid + 1;  
                }
            } else if (nums[mid] < t) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int f = bs(nums, target, true);
        int l = bs(nums, target, false);
        return {f, l};
    }
};

int main() {
    
    return 0;
}