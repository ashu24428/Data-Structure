#include <bits/stdc++.h>

using namespace std;
using ll = long long int;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
 int a=45;
 int b=5;
       int c=0;
        int d;
        if(a>b){ 
            c=a-b;
            d=b;
        }
        else{ c=b-a;
        d=a;
        }
        cout<<gcd(c,d)<<endl;
    return 0;
}