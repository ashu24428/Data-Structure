#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
// map is a type of associative container that stores elements in key-value pairs.
// It allows fast retrieval of values based on their keys.
    map<int, string> m;
    m.insert({1, "one"});
    m.emplace(2, "two"); // Emplace is similar to insert, but it constructs the element in place.
    m[3]="three"; // Another way to insert elements
    m[4]="four"; // Another way to insert elements
    cout << "Elements in map: ";
    for (auto & pair : m) {
        cout << pair.first << ": " << pair.second << " ";
    }    
    cout << endl;


    // The `insert` function adds a key-value pair to the map.
    // The `emplace` function constructs a key-value pair in place.
    // The `find` function searches for a key in the map.
    auto it = m.find(1);
    if (it != m.end()) {
        cout << "Key 1 found in map with value: " << it->second << endl;
    } else {
        cout << "Key 1 not found in map." << endl;
    }
    // The `erase` function removes a key-value pair from the map.
    m.erase(1);
    cout << "Elements in map after erasing key 1: ";
    for (const auto& pair : m) {
        cout << pair.first << ": " << pair.second << " ";
    }
    cout << endl;
    // The `size` function returns the number of key-value pairs in the map.
    cout << "Size of map: " << m.size() << endl;
    // The `empty` function checks if the map is empty.
    cout << "Is map empty? " << (m.empty() ? "Yes" : "No") << endl;
    // The `clear` function removes all key-value pairs from the map.
    m.clear();
    cout << "Size of map after clear: " << m.size() << endl;
    // The `swap` function swaps the contents of two maps.
    map<int, string> m1, m2;
    m1.insert({1, "one"});
    m2.insert({2, "two"});
    m1.swap(m2);
    cout << "Elements in m1 after swap: ";
    for (const auto& pair : m1) {
        cout << pair.first << ": " << pair.second << " ";
    }
    cout << endl;
    cout << "Elements in m2 after swap: ";
    for (const auto& pair : m2) {
        cout << pair.first << ": " << pair.second << " ";
    }
    cout << endl;
    // The `lower_bound` function returns an iterator to the first element
    // that is not less than the specified key.
    m.insert({3, "three"});
    m.insert({4, "four"});
    auto lb = m.lower_bound(2);
    if (lb != m.end()) {
        cout << "Lower bound of 2: " << lb->first << ": " << lb->second << endl;
    } else {
        cout << "No lower bound found for 2." << endl;
    }
    // The `upper_bound` function returns an iterator to the first element
    // that is greater than the specified key.
    auto ub = m.upper_bound(2);
    if (ub != m.end()) {
        cout << "Upper bound of 2: " << ub->first << ": " << ub->second << endl;
    } else {
        cout << "No upper bound found for 2." << endl;
    }
    // The `count` function returns the number of elements with the specified key.
    cout << "Count of key 2: " << m.count(2) << endl
    // The `at` function returns a reference to the value associated with the specified key.    
    << "Value at key 3: " << m.at(3) << endl;
    // The `key_comp` function returns a comparison object that can be used to compare keys.
    auto comp = m.key_comp();
    cout << "Comparison of keys 3 and 4: " << (comp(3
, 4) ? "3 < 4" : "3 >= 4") << endl;

    return 0;
}
