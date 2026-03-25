#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    int n;
    cout << "Enter a non-negative number to find its square root: ";
    cin >> n;
    if (n < 0) {
        cout << "Square root of negative numbers is not defined in real numbers." << endl;
        return 1;
    }
    int s = 0, e = n, ans = -1;
    while (s <= e) {
     int m= s + (e - s) / 2;
        if (m * m == n) {
            ans = m; // Exact square root found
            break;
        }
        if (m * m < n) {
            ans = m; // Update answer and search in the right half
            s = m + 1;
        } else {
            e = m - 1; // Search in the left half
        }
    
    }
        return 0;

}