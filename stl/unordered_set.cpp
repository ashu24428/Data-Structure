#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // unordered_set is a type of associative container that stores unique elements in an unordered manner.
    // It provides fast access to elements using a hash table.  
    unordered_set<int> us;
    us.insert(10);
    us.emplace(20); // Emplace is similar to insert
    cout << "Elements in unordered_set: ";
    for (int elem : us) {
        cout << elem << " ";
    }
    cout << endl;


    // The `insert` function adds an element to the unordered_set.
    // The `emplace` function constructs an element in place.
    // The `find` function searches for an element in the unordered_set.
    auto it = us.find(10);
    if (it != us.end()) {
        cout << "Element 10 found in unordered_set." << endl;
    } else {
        cout << "Element 10 not found in unordered_set." << endl;
    }


    // The `erase` function removes an element from the unordered_set.
    us.erase(10);
    cout << "Elements in unordered_set after erasing 10: ";
    for (int elem : us) {
        cout << elem << " ";
    }
    cout << endl;


    // The `size` function returns the number of elements in the unordered_set.
    cout << "Size of unordered_set: " << us.size() << endl;


    // The `empty` function checks if the unordered_set is empty.
    cout << "Is unordered_set empty? " << (us.empty() ? "Yes" : "No") << endl;


    // The `clear` function removes all elements from the unordered_set.
    us.clear();
    cout << "Size of unordered_set after clear: " << us.size() << endl;

     
    // The `swap` function swaps the contents of two unordered_sets.
    unordered_set<int> us1, us2;
    us1.insert(10);
    us2.insert(20); 
    us1.swap(us2);
    cout << "Elements in us1 after swap: "; 
    for (int elem : us1) {
        cout << elem << " ";
    }       
    cout << endl;   
    cout << "Elements in us2 after swap: ";
    for (int elem : us2) {
        cout << elem << " ";
    }   
    cout << endl;
   
    return 0;
}