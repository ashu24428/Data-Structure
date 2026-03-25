#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int firstoccurance  (vector<int>&arr,int n,int target){
    int s=0,e=n-1;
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
    return ans;
}
int lastoccurance (vector<int>&arr,int n,int target){
    int s=0,e=n-1,ans=-1;
    while(s<=e){
        int m=(s+e)/2;
        if(arr[m]==target){
           ans=m;
              s=m+1;
        }
        if(target>=arr[m])
            s=m+1;
        else
            e=m-1;
    }
    return ans;
}

int main() {
    vector<int> arr = {1, 2, 2, 2, 3, 4, 5};
    int n = arr.size();
    int target = 2; // Example target value to search for
    int first = firstoccurance(arr,n,target);
    int last = lastoccurance(arr,n,target);
    cout<<last-first+1<<endl;
    return 0;
}