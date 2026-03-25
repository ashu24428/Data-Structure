#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    int mySqrt(int x) {
        if (x < 2) return x;
        int s = 1;
        int e = x / 2;
        int ans;
        while (s <= e) {
            long long mid = s + (e - s) / 2;
            long long square = mid * mid;
            if (square == x) {
                return mid;
            } else if (square < x) {
                ans = mid;
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }
        return ans;
    }
};

int main() {
    
    return 0;
}