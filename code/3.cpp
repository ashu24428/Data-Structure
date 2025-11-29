// Problem: Too lazy to name the question
// Contest: HackerEarth
// URL: https://www.hackerearth.com/problem/algorithm/too-lazy-to-name-the-question/
// Memory Limit: 256 MB
// Time Limit: 1000 ms

#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    
   int a,b,c;
   cin>>a>>b>>c;
   int n=2*c;
   for(int i=1;i<n;i++){
   	if(i%a==0||i%b==0){
   		cout<<i<<"  ";
   	}
   	else continue;
   }
    return 0;
}
