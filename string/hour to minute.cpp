#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
  vector<int> minutes;
        for (string time : timePoints) {
            int h = stoi(time.substr(0, 2)); 
            int m = stoi(time.substr(3, 2)); 
            minutes.push_back(h * 60 + m);
        }   
    return 0;
}