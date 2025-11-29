#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // hashing prestoring of values
    // hash array will be one more than maximum no in the array 
     int arr[] = {5, 6, 5, 6, 9, 6,6};
    int hashTable[10] = {0};
    for(int i = 0; i < 7; i++) {
        hashTable[arr[i]]++;
    }
    cout << hashTable[6] << endl;
    return 0;
}
