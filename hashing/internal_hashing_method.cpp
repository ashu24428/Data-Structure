#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    //Divisiopn Method 
    // Hashing using the division method
    // The hash function is defined as h(k) = k mod m or
    // where k is the key and m is the size of the hash table.
    int arr[] = {5, 6, 5, 6, 9, 6, 6};
    int m = 10; // Size of the hash table
    int hashTable[m] = {0}; // Initialize hash table with zeros
    for(int i = 0; i < 7; i++) {
        int index = arr[i] % m; // Calculate the index using the hash function
        hashTable[index]++; // Increment the count at the calculated index
    }
    cout << "Count of 6: " << hashTable[6] << endl; // Output the count of 6
    cout << "Count of 5: " << hashTable[5] << endl; 
    cout << "Count of 9: " << hashTable[9] << endl; // Output the count of 9
    cout << "Count of 0: " << hashTable[0] << endl;


    cout << "Count of 1: " << hashTable[1] << endl; // Should be 0
    cout << "Count of 2: " << hashTable[2] << endl;
    cout << "Count of 3: " << hashTable[3] << endl; // Should be 0
    cout << "Count of 4: " << hashTable[4] << endl;
    cout << "Count of 7: " << hashTable[7] << endl; // Should be 0
    cout << "Count of 8: " << hashTable[8] << endl; // Should be 0
    cout << "Count of 10: " << hashTable[10] << endl; // Should be 0    
    cout << "Count of 11: " << hashTable[11] << endl; // Should be 0
    cout << "Count of 12: " << hashTable[12] << endl;
    cout << "Count of 13: " << hashTable[13] << endl; // Should be 0    
    cout << "Count of 14: " << hashTable[14] << endl; // Should be 0    

 //h(k)=k%m
// k=key
//m=prime number
   // collision basically occur when remainder is same for two different keys
    // for example 5%10=5 and 15%10=5
        // to prevent it chainig methods come in 
        // chaining method is a way to handle collisions in hash tables
    // by storing multiple elements at the same index in a linked list or another data structure 
    // This allows for efficient retrieval of elements even in the presence of collisions.
    // In this example, we are using a simple array to demonstrate the concept of hashing.
    // The choice of the size of the hash table (m) is crucial for minimizing collisions.
    // A prime number is often chosen for m to reduce the likelihood of collisions.
    // In practice, more sophisticated data structures like unordered_map or map can be used for hashing.
    // These structures provide efficient handling of collisions and allow for dynamic resizing.
    // In this example, we are using a simple array to demonstrate the concept of hashing.
    // The choice of the size of the hash table (m) is crucial for minimizing collisions
   //o(1)
   // chaning internally happens automatically
    return 0;
}