#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 void reverse(char arr[], int len) {
    int start = 0;
    int end = len - 1;
    while (start < end) {
        swap(arr[start++], arr[end--]);
    }
}   
    return 0;
}