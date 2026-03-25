#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    int n = arr.size();
    int target = 22; // Example target value to search for
    int left = 0, right = n - 1;
    bool found = false;
    while (left <= right) {
        int mid = left + (right - left) / 2; // To avoid potential overflow
        if (arr[mid] == target) {
            found = true;
            break; // Target found
        } else if (arr[mid] < target) {
            left = mid + 1; // Search in the right half
        } else {
            right = mid - 1; // Search in the left half
        }
    } 


bool ans = binary_search(arr.begin(), arr.end(), target);
        if(ans){
    cout<<"Element found"<<endl;                        
        }
    else{
        cout<<"Element not found"<<endl;                
        }
                                                                    
    return 0;
}