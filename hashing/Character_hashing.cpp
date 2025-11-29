#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // Character hashing example
    // hash array will be one more than maximum ASCII value
    // a=97 and z=122 in ASCII
    // hash['b' - 'a'] = hash[1]
    // In C++, one can utilize either an unordered_map
    // or a map to implement character hashing. 
    //The choice between these structures depends on the 
    //specific use case:
    // 1. unordered_map: Offers an average time complexity of O(1) for insertions, deletions, and lookups.
    // 2. map: Implements a balanced binary tree, offering a guaranteed time complexity of
    // O(log n) for these operations, but with a higher constant factor than unordered_map.
    // Here, we will use a simple array for demonstration.      
    char arr[] = {'a', 'b', 'c', 'a', 'b', 'd'};
    int hashTable[256] = {0}; // ASCII range is 0-255
    for(int i = 0; i < 6; i++) {
        hashTable[ (arr[i])]++;
    }
    cout << "Count of 'a': " << hashTable['a'] << endl;
    cout << "Count of 'b': " << hashTable['b'] << endl;
    cout << "Count of 'c': " << hashTable['c'] << endl;
    cout << "Count of 'd': " << hashTable['d'] << endl;
    cout << "Count of 'e': " << hashTable['e'] << endl; // Should be 0
    cout << "Count of 'z': " << hashTable['z'] << endl; // Should be 0      
    cout << "Count of 'x': " << hashTable['x'] << endl; // Should be 0
    cout << "Count of 'y': " << hashTable['y'] << endl; // Should be 0

    cout << "Count of 'f': " << hashTable['f'] << endl; // Should be 0
    cout << "Count of 'g': " << hashTable['g'] << endl; // Should be 0
    cout << "Count of 'h': " << hashTable['h'] << endl; // Should be 0
    cout << "Count of 'i': " << hashTable['i'] << endl; // Should be 0
    cout << "Count of 'j': " << hashTable['j'] << endl; // Should be 0
    cout << "Count of 'k': " << hashTable['k'] << endl; // Should be 0              
  
    return 0;
}