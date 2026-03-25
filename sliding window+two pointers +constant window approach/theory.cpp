#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int currwis=0;
        int n=cardPoints.size();
        for(int i=0;i<k;i++){
            currwis +=cardPoints[i];
        }
        int ms=currwis;
       for(int i = 0; i < k; i++) {
            currwis -= cardPoints[k - 1 - i];
            currwis += cardPoints[n - 1 - i]; 
            ms = max(ms, currwis);
        }
        return ms;
    }
};


int main() {
    
    return 0;
}

//1. constant window approach
/*take two pointer 
sum of the elements in the window
if the sum is less than the target then we will move the right pointer to the right and add the element at the right pointer to the sum
if the sum is greater than the target then we will move the left pointer to the right and
subtract the element at the left pointer from the sum
if the sum is equal to the target then we will return true\

The Problem Pattern
You will usually see phrases like:

"Find the maximum sum of a subarray of size K."

"Find the average of all contiguous subarrays of length K."

"Count occurrences of an anagram of a string of length K."

"Find the length of the longest substring with K distinct characters."

"Find the length of the longest substring with at most K distinct characters."

*/
int maxSubarraySum(vector<int>& arr, int k) {
    int n = arr.size();
    if (n < k) return -1;

    int current_window_sum = 0;
    
    // 1. Compute the sum of the first window
    for (int i = 0; i < k; i++) {
        current_window_sum += arr[i];
    }

    int max_sum = current_window_sum;

    // 2. Slide the window from index k to n-1
    for (int i = k; i < n; i++) {
        // Add the incoming element, subtract the outgoing element
        current_window_sum += arr[i] - arr[i - k];
        max_sum = max(max_sum, current_window_sum);
    }

    return max_sum;
}