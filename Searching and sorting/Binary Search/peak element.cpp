#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
     vector<int> arr = {1,3,20,4,1,0};
    int n = arr.size();
    int s=0,e=n-1,ansi=-1;
    while(s<e){
        int m=(s+e)/2;
        if(arr[m]<arr[m+1]){
            s=m+1; 
        }
        else{
            ansi=m;
            e=m-1;
        }
    }
    cout<<"The peak element is at index:"<<ansi<<endl;
    return 0;
}