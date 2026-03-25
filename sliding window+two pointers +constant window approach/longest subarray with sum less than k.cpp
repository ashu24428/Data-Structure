#include <bits/stdc++.h>
using namespace std;
using ll = long long int;


int countSubarrays(vector<int>& arr, int k) {
    int l = 0, r = 0;
    int sum = 0;
    int count = 0;
    int n = arr.size();

    while (r < n) {
        sum += arr[r];

        // Shrink window if sum exceeds k
        while (sum > k && l <= r) {
            sum -= arr[l];
            l++;
        }

        // KEY STEP:
        // If sum <= k, then all subarrays ending at 'r' 
        // starting from 'l' to 'r' are valid.
        // These are: [l...r], [l+1...r], ..., [r...r]
        count += (r - l + 1);
        r++;
    }
    return count;
}


int main() {
    //approach 1
 int maxl=0;
 int k=10;
    vector<int> arr={1,2,3,4,5};
    int n=arr.size();
    for(int i=0;i<n;i++){
         int s=0;
        for(int j=i;j<n;j++){
                s+=arr[j];
                if(s<=k){
                    maxl=max(maxl,j-i+1);
                }
                else if (s>k){
                    break;
                }
        }
    }   
    cout<<maxl<<endl;



//approach 2 
int l=0;
int r=0;
int sum=0;
int maxl2=0;
while(r<n){
    sum+=arr[r];
   while(sum>k){
        sum=sum-arr[l];
        l++;
    }
    if (sum<=k){
        maxl2=max(maxl2,r-l+1);
        r++;
    }
}
cout<<maxl2;
    return 0;
}