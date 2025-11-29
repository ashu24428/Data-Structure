#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // strings  
    string s = "Hello, World!";
    cout << s << endl;
     char c=s[4];
    cout << "Character at index 4: " << c << endl;


    for (int i = 0; i < s.length(); i++) {
        char c = s[i];
        // Process each character
        cout << "Character at index " << i << ": " << c << endl;
    }
    /*
    A-Z: ASCII values 65-90
a-z: ASCII values 97-122
*/
    return 0;
}