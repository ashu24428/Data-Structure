#include <bits/stdc++.h>
using namespace std;
using ll = long long int;


/* hash map is data structure that stores key-value pairs and allows for 
efficient retrieval of values based on their corresponding keys.
 It uses a hash function to compute an index into an array of buckets or slots, from which the desired value can be found.
*/
/*order map  logn 
unordered map  O(1) average case
                O(n) worst case 
*/

int main() {
    // creation
    unordered_map<string, int> myMap;
    // insertion
    myMap["apple"] = 1;
    pair<string, int> p = make_pair("banana", 2);
    myMap.insert(p);
    // access
    cout << "Value for key 'apple': " << myMap["apple"] << endl; // Output: 1
    cout << "Value for key 'banana': " << myMap.at("banana") << endl; // Output: 2
    // search
    if (myMap.find("apple") != myMap.end()) {
        cout << "Key 'apple' found with value: " << myMap["apple"] << endl;
    } else {
        cout << "Key 'apple' not found" << endl;
    }
    cout<<myMap.count("banana")<<endl; // Output: 1
    ///size
    cout << "Size of the map: " << myMap.size() << endl; // Output: 2

    // deletion
    myMap.erase("apple");

    // printing
    for (const auto& pair : myMap) {
        cout << "Key: " << pair.first << ", Value: " << pair.second << endl;
    }
    return 0;
}

// hash function + compression function
// hash function: takes a key and computes a hash code (integer) for it. This hash code is typically a large integer that may not fit within the bounds of the underlying array.
// compression function: takes the hash code and maps it to a valid index within the array.     

//hash map collision: when two different keys produce the same hash code, leading to a collision in the hash map. To handle collisions, various techniques are used, such as chaining (using linked lists or other data structures to store multiple key-value pairs at the same index) or open addressing (finding the next available slot in the array for the colliding key).
    //open addressing: linear probing, quadratic probing, double hashing    

    //closed hashing: linear probing, quadratic probing, double hashing
    //open hashing: chaining

    //no of element n
    //no of free boxese b
    //load factor = n/b
    //load factor<0.7 is good for performance, as it reduces the likelihood of collisions and maintains efficient retrieval times.
    // However, the optimal load factor can vary depending on the specific use case and the hash function being used.