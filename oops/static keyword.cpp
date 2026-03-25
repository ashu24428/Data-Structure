#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 // static keyword example
    static int count = 0; // static variable
    count++;
    cout << "Count: " << count << endl;
    static int count2 = 0; // static variable
    count2++;
    cout << "Count2: " << count2 << endl;
    
    
    return 0;
}