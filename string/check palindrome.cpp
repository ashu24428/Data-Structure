#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 bool isPalindrome(char arr[], int len) {
    int start = 0;
    int end = len - 1;
    while (start < end) {
        if (arr[start] != arr[end]) {
            return false;
        }
        start++;
        end--;
    }
    return true;
}   
    return 0;
}