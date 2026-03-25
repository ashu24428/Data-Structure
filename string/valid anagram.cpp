#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 
    bool areAnagrams(string str1, string str2) {
    if (str1.length() != str2.length()) return false;
    sort(str1.begin(), str1.end());
    sort(str2.begin(), str2.end());
    return str1 == str2;
}
// character nad occurance of each character is same in both strings
    return 0;
}

/*
for(s)
char ch = s[i]
arr[ch]++
for(t)
char ch = t[i]
arr[ch]--

for(array)
if(arr[ch]!=0){
    return false;
}
return true;

*/