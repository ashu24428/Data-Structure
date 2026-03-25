#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 /*Substrings
A substring is a contiguous sequence of characters within
 a string. Extracting a substring is a common operation,
  with different languages providing distinct methods
   to achieve this:

In C++, the substr() function is used:

std::string s = "string";
std::string sub = s.substr(2, 3); // "rin"
Here, substr(2, 3) extracts a substring starting at
 index 2 with a length of 3 character s,
  resulting in the substring "rin".*/   

  //possible rotation of string
  string s = "Hello, World!";
    cout << "Original string: " << s << endl;
/*
    // Extracting a substring
    string sub = s.substr(2, 3); // "llo"
    cout << "Substring from index 2 with length 3: " << sub << endl;

    // Possible rotations of the string
    cout << "Possible rotations of the string:" << endl;
  for (size_t i = 0; i < s.length(); i++) {
            string rotated = s.substr(i) + s.substr(0, i);  
        }
*/
string z="ashu";
int n=z.length();
        // another method to find all substring 
        for(int i=0;i<n;i++){
          for(int j=i;j<n;j++){
            cout<<z.substr(i,j-i+1)<<endl;
          }
        }
    return 0
    ;
}