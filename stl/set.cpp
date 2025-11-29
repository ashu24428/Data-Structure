#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 // The `set` container in C++ stores unique elements in a
 // sorted manner. It automatically removes duplicate
 // entries and provides efficient search operations. 
    set<int> s;
    s.insert(10);
    s.emplace(20); // Emplace is similar to insert
    cout << "Elements in set: ";
    for (int elem : s) {
        cout << elem << " ";
    }  
    cout << endl;
    // The `insert` function adds an element to the set.
    // The `emplace` function constructs an element in place.
    // The `find` function searches for an element in the set.  
    auto it = s.find(10);
    if (it != s.end()) {
        cout << "Element 10 found in set." << endl;
    } else {
        cout << "Element 10 not found in set." << endl;
    }
    // The `erase` function removes an element from the set.
    s.erase(10);
    cout << "Elements in set after erasing 10: ";
    for (int elem : s) {
        cout << elem << " ";
    }   
    cout << endl;
    // The `size` function returns the number of elements in the set.
    cout << "Size of set: " << s.size() << endl;
    // The `empty` function checks if the set is empty.
    cout << "Is set empty? " << (s.empty() ? "Yes" :    "No") << endl;
    // The `clear` function removes all elements from the set.
    s.clear();  
    cout << "Size of set after clear: " << s.size() << endl;
    // The `swap` function swaps the contents of two sets.
    set<int> s1, s2;
    s1.insert(10);
    s2.insert(20);
    s1.swap(s2);
    cout << "Elements in s1 after swap: ";
    for (int elem : s1) {
        cout << elem << " ";
    }
    cout << endl;
    cout << "Elements in s2 after swap: ";
    for (int elem : s2) {
        cout << elem << " ";
    }
    cout << endl;
    // The `lower_bound` function returns an iterator to the first element
    // that is not less than the specified value.
    s.insert(30);   
    s.insert(40);
    auto lb = s.lower_bound(28);
    if (lb != s.end()) {
        cout << "Lower bound of 28: " << *lb << endl;
    } else {
        cout << "No lower bound found for 30." << endl;
    }       
    // explain lower bound in easy way in sets   
    //it is an iterator that points to the first element in the set
    // that is just greater than or equal to the specified given value .


    // The `upper_bound` function returns an iterator to the first element
    // that is greater than the specified given value.  
    auto ub = s.upper_bound(10);
    if (ub != s.end()) {
        cout << "Upper bound of 10: " << *ub << endl;
    } else {
        cout << "No upper bound found for 10." << endl;
    }
    // explain upper bound in easy way in sets
    //it is an iterator that points to the first element in the set
    // that is just greater than the specified given value.


    // The `count` function returns the number of elements in the set
    // that are equal to the specified value.
    s.insert(50);   
    s.insert(50);// Note: Sets do not allow duplicate elements, so this will not add a second 50
    s.insert(60);
    cout << "Count of 50 in set: " << s.count(50) << endl;
    // The `count` function returns 1 if the element is present
    // and 0 if it is not present in the set.
    cout << "Count of 100 in set: " << s.count(100) << endl;
    
    
    // The `equal_range` function returns a pair of iterators
    // representing the range of elements that are equal to the specified value.    
    auto range = s.equal_range(50);
    cout << "Equal range of 50: ";
    for (auto it = range.first; it != range.second; ++it) {
        cout << *it << " ";
    }
    cout << endl;
    // The `equal_range` function returns a pair of iterators
    // where the first iterator points to the first element
    // that is equal to the specified value and the second iterator
    // points to the first element that is greater than the specified value.
    // The `lower_bound` and `upper_bound` functions can also be used
    // to achieve similar functionality.

    // The `key_comp` function returns a comparison object
    // that can be used to compare keys in the set.
    auto comp = s.key_comp();
    cout << "Comparison of 30 and 40: " << (comp(30, 40) ? "30 < 40" : "30 >= 40") << endl;
    // The `value_comp` function returns a comparison object
    // that can be used to compare values in the set.
    auto value_comp = s.value_comp();
    cout << "Comparison of 30 and 40: " << (value_comp(30, 40) ? "30 < 40" : "30 >= 40") << endl;   
        // key compare and value compare are same in sets
        
    return 0;
}