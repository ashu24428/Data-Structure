#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // multiset is a type of associative container that allows duplicate elements.
    // It stores elements in a sorted order and allows multiple occurrences of the same element.
    multiset<int> ms;
    ms.insert(10);
    ms.emplace(20); // Emplace is similar to insert
    cout << "Elements in multiset: ";
    for (int elem : ms) {
        cout << elem << " ";
    }       
    cout << endl;
    // The `insert` function adds an element to the multiset.
    // The `emplace` function constructs an element in place.
    // The `find` function searches for an element in the multiset.
    auto it = ms.find(10);
    if (it != ms.end()) {
        cout << "Element 10 found in multiset." << endl;
    } else {
        cout << "Element 10 not found in multiset." << endl;
    }
    // The `erase` function removes an element from the multiset.(all occurrences of the element are removed)
    ms.erase(10);
    cout << "Elements in multiset after erasing 10: ";
    for (int elem : ms) {
        cout << elem << " ";
    }   
    cout << endl;
    // The `size` function returns the number of elements in the multiset.
    cout << "Size of multiset: " << ms.size() << endl;
    // The `empty` function checks if the multiset is empty.
    cout << "Is multiset empty? " << (ms.empty() ? "Yes" : "No") << endl;
    // The `clear` function removes all elements from the multiset.
    ms.clear();
    cout << "Size of multiset after clear: " << ms.size() << endl;
    // The `swap` function swaps the contents of two multisets.
    multiset<int> ms1, ms2;
    ms1.insert(10);
    ms2.insert(20);
    ms1.swap(ms2);

    cout << "Elements in ms1 after swap: ";
    for (int elem : ms1) {
        cout << elem << " ";
    }
    cout << endl;
    cout << "Elements in ms2 after swap: ";
    for (int elem : ms2) {
        cout << elem << " ";
    }
    cout << endl;
    
    return 0;
}