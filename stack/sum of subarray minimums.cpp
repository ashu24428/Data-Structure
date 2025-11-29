#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    
    vector<int> nsr(const vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, n); 
        stack<int> st;

        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();
            if (!st.empty())
                res[i] = st.top();
            st.push(i);
        }
        return res;
    }

  
    vector<int> psl(const vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, -1);
        stack<int> st;

        for (int i = 0; i < n; ++i) {
            while (!st.empty() && nums[st.top()] > nums[i])
                st.pop();
            if (!st.empty())
                res[i] = st.top();
            st.push(i);
        }
        return res;
    }

    int sumSubarrayMins(vector<int>& arr) {
        auto next = nsr(arr);
        auto prev = psl(arr);
        long long sum = 0;
        const int MOD = 1e9 + 7;

        for (int i = 0; i < arr.size(); ++i) {
            int l = i - prev[i];
            int r = next[i] - i;
            long long count = (1LL * l * r) % MOD;
            long long contrib = (count * arr[i]) % MOD;
            sum = (sum + contrib) % MOD;
        }
        return sum;
    }
};

int main() {
    
    return 0;
}