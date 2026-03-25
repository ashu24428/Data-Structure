#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 vector<int> arr = {4,5,6,7,0,1,2};
    int n = arr.size();
    int s=0,e=n-1,ansi=-1;
    bool b=false;
    while(s<e){
        int m=(s+e)/2;
        if(m+1<n && arr[m]>arr[m+1]){
            ansi=m; 
            b=true;
            break;
        }
        if(arr[m]<arr[s]){
            e=m-1;
        }
        else
            s=m+1;
    }   
    return 0;
}