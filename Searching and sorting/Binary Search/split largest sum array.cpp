#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

#include<vector>
using namespace std;

class Solution {
public:

bool isvalid(vector<int>& nums,int n,int m,int mid){
int cnt =1;
int s=0;
for(int i=0;i<n;i++){
    if(s+nums[i]<=mid){
        s=s+nums[i];
    }
    else{
        cnt++;
        if(cnt>m || nums[i]>mid) return false;
     s=nums[i];
    }
}
return true;
}

    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        if(n<k) return -1;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            //range mini --- maxi
        }
        int s=0;
        int e=sum;
        int ans=-1;
        while(s<=e){
            int mid =s+(e-s)/2;
            if(isvalid(nums,n,k,mid)){
                ans=mid;
                    e=mid-1;
            }
            else s = mid+1;
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1,2,3,4};
    int k = 2;
    int res = sol.splitArray(nums, k);
    cout << "returned: " << res << '\n';
    return 0;
}