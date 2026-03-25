#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    vector<int> arr = {1, 2, 2, 2, 3, 4, 5};
    int n = arr.size();
    int target = 2; // Example target value to search for
    int s=0,e= n - 1;
    int ans =-1;
    while(s<=e){
        int m =(s+e)/2;
        if(arr[m]==target){
           ans=m;
           e=m-1;
        }
        if(target<=arr[m])
            s=m+1;
        else
            e=m-1;
    }
cout<<ans<<endl;

    return 0;
}