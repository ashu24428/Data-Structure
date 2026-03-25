#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int findkthlargest(vector<int>& nums, int k) {
    // code to find the kth largest element in an array
    priority_queue<int, vector<int>, greater<int>> min_heap;
    for (int num : nums) {
        min_heap.push(num);
        if (min_heap.size() > k) {
            min_heap.pop();
        }
    }
    return min_heap.top();
}

int findkthsmallest(vector<int>& nums, int k) {
    // code to find the kth smallest element in an array
    priority_queue<int> pq; // max heap     
    for (int i : nums) {
        pq.push(i);
        if (pq.size() > k) {
            pq.pop();
        }
    }
    return pq.top();
}

int main() {
    
    return 0;
}