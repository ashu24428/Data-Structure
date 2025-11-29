#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
  // here we are going to study about multimap
    // multimap is a type of associative container that allows duplicate elements.  
    // It stores elements in a sorted order and allows multiple occurrences of the same element.
    multimap<int, string> mm;
    mm.insert({1, "one"});
    mm.emplace(2, "two"); // Emplace is similar to insert
    mm.insert({1, "uno"}); // Inserting duplicate key with different value
    cout << "Elements in multimap: ";
    for ( auto pair : mm) {
        cout << pair.first << ": " << pair.second << " ";
    }
    cout << endl;
    // The `insert` function adds a key-value pair to the multimap.
    // The `emplace` function constructs a key-value pair in place.
    // equal range function returns a range of elements with the same key.
    auto range = mm.equal_range(1);
    cout << "Elements with key 1: ";
    for (auto it = range.first; it != range.second; ++it) {
        cout << it->second << " ";
    }   
    cout << endl;
    
    return 0;
}
