#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

bool mycomp(int &a, int &b) {
    return a > b; // For descending order
}

bool mycop(vector<int>&a, vector<int>&b) {
    return a[1] < b[1]; // Otherwise, sort by first element in ascending order
}

int main() {
 /*  // 1. Example input array to demonstrate custom comparator
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    sort(arr.begin(), arr.end(), mycomp);
     for(int x : arr) {
        cout << x << " "<<endl;
     }
*/
     // 2. Example input array of pairs to demonstrate custom comparator
    vector<vector<int>> v;
    cout<<"Enter number of pairs:"<<endl;
    int n;
    cin>>n;
    for(int i=0; i<n; i++) {
        int x, y;
        cout<<"Enter pair "<<endl;
        cin>>x>>y;
        v.push_back({x, y});
    }
for(int i=0;i<n;i++){
vector<int>&temp=v[i];
int a=temp[0];
int b=temp[1];
cout<<"Here is the pair:"<<endl;
cout<<a<<" "<<b<<endl;
}
   sort(v.begin(),v.end(),mycop);
    cout<<"After sorting:"<<endl;
    for(auto &vec : v) {
        cout << vec[0] << " " << vec[1] << endl;
    }
    return 0;
}