#include <bits/stdc++.h> // includes most commonly used standard headers
using namespace std;
using ll = long long int; // shorthand for long long int

/*
Selection Sort (in-place, not stable by default)
- Repeatedly selects the minimum element from the unsorted portion and
  moves it to the end of the sorted portion (beginning of the array).
- Time complexity: O(n^2) in best, average, and worst cases.
- Space: O(1) (in-place).
- Swaps: at most n-1 swaps (useful when swaps are expensive).
*/
int main() {

    // Example input array to demonstrate selection sort
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};

    // Number of elements in the array
    int n = arr.size();

    // Outer loop: position `i` is where the next smallest element should go
    // We only need to iterate to n-2 because the last element will already be in place
    for (int i = 0; i < n - 1; i++) {
        // Assume the minimum element is at position i
        int minIndex = i;

        // Search for the smallest element in the unsorted suffix arr[i+1..n-1]
        for (int j = i + 1; j < n; j++) {
            // If we find a smaller element, update minIndex
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Place the found minimum at position i by swapping.
        // If minIndex == i, swap has no effect (no unnecessary work done).
        swap(arr[i], arr[minIndex]);
    }

    // After completion, `arr` is sorted in non-decreasing order.
    return 0;
}