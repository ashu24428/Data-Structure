#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // Example 2D matrix to demonstrate binary search
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 50}
    };
    int rows = matrix.size();
    int cols = matrix[0].size();
    int target = 3; // Example target value to search for
    int s = 0, e = rows * cols - 1;
    while(s<=e){
        int m=(s+e)/2;
        int ri= m/cols;
        int ci= m%cols;
            if(matrix[ri][ci]==target){
                cout<<"Element found at index: ("<<ri<<","<<ci<<")"<<endl;
                break;
            }
            if(matrix[ri][ci]<target){
                s=m+1;
            }
            else{
                e=m-1;
            }
    }
    return 0;
}