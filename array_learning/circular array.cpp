#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    
class Solution {
public:
   class Solution {
public:
    vector<int> constructTransformedArray(vector<int>& nums) {
        int n=nums.size();
        vector<int> result (n);
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                int a=(i + nums[i]) % n;
                result[i] = nums[a];
            }

            else if (nums[i]<0){
              int b = (i + nums[i]) % n;
                if (b < 0) {
                    b += n;
                }
                result[i] = nums[b];
            }

            else
            result[i]=nums[i];
        }
        return result;
    }
};
};

    return 0;
}