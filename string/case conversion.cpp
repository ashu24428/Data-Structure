#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // for lower to upper
 if (arr[i] >= 'a' && arr[i] <= 'z') {
  arr[i]=arr[i]-'a'+'A';
}

//for upper to lower
if (arr[i] >= 'A' && arr[i] <= 'Z') {
  arr[i]=arr[i]-'A'+'a';
}
    return 0;
}