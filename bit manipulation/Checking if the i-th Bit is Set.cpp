#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 /*// Function to determine if the ith bit is set in N
bool isBitSet(int n, int i) {
    return (n & (1 << i)) != 0;
}
    */   

    /*To check if the i-th bit of a number is set,
     either the left shift or the right shift operator
      can be used.
Example:
Given a number 13 (binary 1101) and i = 2, 
check if the 2nd bit is set.
Left Shift: (1 << 2) results in 100.
 Perform AND with 13: 1101 & 0100 = 0100
  (non-zero, hence the bit is set).
Right Shift: (13 >> 2) results in 0011.
 Perform AND with 1: 0011 & 0001 = 0001
  (non-zero, hence the bit is set).*/
    return 0;
}