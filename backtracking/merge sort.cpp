#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
void merge(int arr[],int s,int e,int m){
    int lai=m-s+1;
    int rai=e-m;
    vector<int> a1(lai);
    vector<int > a2(rai);
    int mai=s;
    for(int i=0;i<lai;i++){
        a1[i]=arr[mai];
        mai++;
    }
    mai=m+1;
     for(int i=0;i<rai;i++){
        a2[i]=arr[mai];
        mai++;
    }

    int i=0,j=0;
    mai=s;
    while(i<lai&&j<rai){
        if(a1[i]<a2[j]){
            arr[mai]=a1[i];
            i++;
            mai++;
        }
        else {
            arr[mai]=a2[j];
            j++;
            mai++;
        }
    }
    while(i<lai){
        arr[mai]=a1[i];
        i++;
        mai++;
    }
    while(j<rai){
        arr[mai]=a2[j];
        j++;
        mai++;
    } 
     vector<int>().swap(a1);
 vector<int>().swap(a2);

}


void mergesort(int *arr,int s,int e){
    if(s>=e) return;
//2 part mai divide phir 
//left rec right rec 
//merger left and right
int m=(s+e)/2;
mergesort(arr,s,m);
mergesort(arr,m+1,e);
merge(arr,s,e,m);
}

int main() {
    //nlogn
    int arr[]={7,4,2,5,3,1,98,0,55};
    int m=9;
    int s=0;
    int e=8;
    mergesort(arr,s,e);
    for(int i=0;i<m;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}