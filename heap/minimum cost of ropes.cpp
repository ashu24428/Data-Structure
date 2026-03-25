#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:     
    int minCost(vector<int>& ropes) {
        // code to find the minimum cost of connecting ropes
        priority_queue<int, vector<int>, greater<int>> min_heap;
        for (int i : ropes) {       
            min_heap.push(i);
        }
        int total_cost = 0;
        while (min_heap.size() > 1) {
            int first = min_heap.top();
            min_heap.pop();
            int second = min_heap.top();
            min_heap.pop();
            int cost = first + second;
            total_cost += cost;
            min_heap.push(cost);
        }
        return total_cost;
    }
};


int main() {
    Solution sol;
    
    // Test case 1: Basic case with 4 ropes
    vector<int> ropes1 = {4, 3, 2, 6};
    cout << "Test 1 - Input: {4, 3, 2, 6}" << endl;
    cout << "Expected: 29, Got: " << sol.minCost(ropes1) << endl;
    cout << endl;
    
    // Test case 2: Two ropes
    vector<int> ropes2 = {5, 10};
    cout << "Test 2 - Input: {5, 10}" << endl;
    cout << "Expected: 15, Got: " << sol.minCost(ropes2) << endl;
    cout << endl;
    
    // Test case 3: Single rope
    vector<int> ropes3 = {10};
    cout << "Test 3 - Input: {10}" << endl;
    cout << "Expected: 0, Got: " << sol.minCost(ropes3) << endl;
    cout << endl;
    
    // Test case 4: Three ropes
    vector<int> ropes4 = {1, 2, 3};
    cout << "Test 4 - Input: {1, 2, 3}" << endl;
    cout << "Expected: 9, Got: " << sol.minCost(ropes4) << endl;
    cout << endl;
    
    // Test case 5: Large ropes
    vector<int> ropes5 = {1, 1, 1, 1, 1};
    cout << "Test 5 - Input: {1, 1, 1, 1, 1}" << endl;
    cout << "Expected: 12, Got: " << sol.minCost(ropes5) << endl;
    cout << endl;
    
    return 0;
}