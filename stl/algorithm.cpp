#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
   // Sort : Sorts the elements in ascending order.
    vector<int> v = {5, 2, 8, 1, 3};
    sort(v.begin(), v.end());       
    cout << "Sorted vector: ";
    for (int elem : v) {
        cout << elem << " ";
    }
    cout << endl;
    // Accumulate : Computes the sum of elements in a range.
    int sum = accumulate(v.begin(), v.end(), 0);    
    cout << "Sum of elements: " << sum << endl;
    // count : Counts the occurrences of a specific element in a range.
    int count_2 = count(v.begin(), v.end(), 2);
    cout << "Count of 2 in vector: " << count_2 << endl;
    // find : Searches for a specific element in a range.   
    auto it = find(v.begin(), v.end(), 3);
    if (it != v.end()) {
        cout << "Element 3 found in vector." << endl;
    } else {
        cout << "Element 3 not found in vector." << endl;
    }
    // comparator : Custom comparison function for sorting.
    auto comp = [](int a, int b) { return a > b; }; // Descending order
    sort(v.begin(), v.end(), comp);
    cout << "Sorted vector in descending order: ";
    for (int elem : v) {
        cout << elem << " ";
    }
    cout << endl;
    
    
    // Next permutation : Generates the next lexicographical permutation of a range.
    next_permutation(v.begin(), v.end());
    cout << "Next permutation: ";   
    for (int elem : v) {
        cout << elem << " ";
    }
    cout << endl;
    // Previous permutation : Generates the previous lexicographical permutation of a range.
    prev_permutation(v.begin(), v.end());
    cout << "Previous permutation: ";
    for (int elem : v) {
        cout << elem << " ";
    }
    cout << endl;
  
    
    //max elemenyt : Finds the maximum element in a range.
    int max_elem = *max_element(v.begin(), v.end());
    cout << "Maximum element: " << max_elem << endl;
    //min element : Finds the minimum element in a range.
    int min_elem = *min_element(v.begin(), v.end());
    cout << "Minimum element: " << min_elem << endl;
    // reverse : Reverses the order of elements in a range.     
    reverse(v.begin(), v.end());
    cout << "Reversed vector: ";
    for (int elem : v) {
        cout << elem << " ";
    }
    cout << endl;


    //pow : Computes the power of a number.
    int base = 2, exponent = 3; 
    int power = pow(base, exponent);
    cout << base << " raised to the power of " << exponent << " is: "
            << power << endl;
    // gcd : Computes the greatest common divisor of two numbers.
    int a = 12, b = 15;
    int gcd = __gcd(a, b);
    cout << "GCD of " << a << " and " << b << " is: " << gcd << endl;
    // lcm : Computes the least common multiple of two numbers.     
    int lcm = (a * b) / gcd;    
    cout << "LCM of " << a << " and " << b << " is: " << lcm << endl;       
    

    
    return 0;
}