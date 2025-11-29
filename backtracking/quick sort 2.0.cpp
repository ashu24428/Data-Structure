#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void quicksort(int arr[],int s,int e){
    if(s>=e) return;
     int pivot=e;
    int i=s-1;
    int j=s;
    while(j<pivot){
        if(arr[j]<arr[pivot]){
            i++;
            swap(arr[i],arr[j]);
        }
        j++;
    }
    i++;
   swap( arr[i],arr[pivot]);
   
    quicksort(arr,s,i-1);
    quicksort(arr,i+1,e);
}

int main() {
     int arr[]={7,4,2,5,3,1,98,0,55};
    int n=9;
    quicksort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}