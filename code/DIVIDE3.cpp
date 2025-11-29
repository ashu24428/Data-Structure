// Problem: Divide into 3
// Contest: CodeChef - START191
// URL: https://www.codechef.com/problems/DIVIDE3
// Memory Limit: 256 MB
// Time Limit: 1000 ms

#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
int main() {
    
    int a;
cin>> a;

int mx, mn,im ;
if (a%3==0){
    im=0;   
}
else{
mx=(a+2)/3;
mn=a%3;
 im = mx-mn ;
}
// cout<<mx<<endl<<mn<<endl;
cout<<im<<endl;

    return 0;
}
