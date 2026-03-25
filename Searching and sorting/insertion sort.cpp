#include <bits/stdc++.h> // includes most standard headers (STL and others)
using namespace std;
using ll = long long int; // alias for `long long int` to shorten type names

/*
Insertion Sort (in-place, stable sort)
- Maintains a sorted subarray on the left (initially just the first element).
- Iteratively inserts the next element (`key`) into the correct position in the
  sorted subarray by shifting larger elements one position to the right.
Complexity:
- Worst / Average: O(n^2)
- Best (already sorted): O(n)
- Space: O(1) (in-place)
*/
int main() {

    // Example input array to demonstrate insertion sort
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};

    // Number of elements in the array
    int n = arr.size();

    // Outer loop: iterate over each element starting from index 1
    // because a single-element prefix (index 0) is trivially sorted.
    for (int i = 1; i < n; i++) {
        // The element to be inserted into the sorted prefix arr[0..i-1]
        int key = arr[i];

        // Start comparing from the element just before i
        int j = i - 1;

        // Shift elements in the sorted prefix that are greater than 'key'
        // one position to the right. Stop when you find an element <= key
        // or reach the beginning of the array.
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j]; // move current element one step to the right
            j--;                 // move left in the sorted prefix
        }

        // After shifting, 'j' points to the element just before the correct
        // insertion point; insert 'key' at position j+1.
        arr[j + 1] = key;
    }

    // At this point, 'arr' is sorted in non-decreasing order.
    return 0;
}


