#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int partion(int arr[],int s,int e){
    int pivot=arr[s];
    int cnt=0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot) cnt++;
    }
    int pi=cnt+s;
    swap(arr[s],arr[pi]);
    int i=s,j=e;
    while(i<pi &&j>pi){
        while(arr[i]<arr[pi]) {
            i++;
        }
         while(arr[j]>arr[pi]) {
            j--;
        }
if(i<pi &&j>pi){
    swap(arr[i],arr[j]);
i++;
j--;
} 
}
    return pi;
}
void quicksort(int *arr,int s,int e){
    if(s>=e) return;
    int p= partion(arr,s,e);
    quicksort(arr,s,p-1);
    quicksort(arr,p+1,e); 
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