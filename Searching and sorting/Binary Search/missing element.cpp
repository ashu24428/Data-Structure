#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 vector<int> arr = {0,1,2,3,4,5};
    int n = arr.size();
    sort(arr.begin(), arr.end()); // Binary search requires a sorted array
     int s=0,e=n-1,mis=n;
    while(s<=e){
        int m=(s+e)/2;
        if(arr[m]==m){
            s=m+1;
        }
        else{
            mis=m;
            e=m-1;
        }
    }
    cout<<"The missing element is:"<<mis<<endl;
    return 0;
}