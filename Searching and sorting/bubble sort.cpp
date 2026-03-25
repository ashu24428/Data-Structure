#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
   // swap till no swaps are needed
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    int n = arr.size();
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        // If no two elements were swapped by inner loop, then break
        if (!swapped)
            break;
    }
    return 0;
}