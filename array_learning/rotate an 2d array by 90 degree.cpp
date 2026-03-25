#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
//step 1: transpose the matrix
vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
int n = matrix.size();
int m = matrix[0].size();
for(int i=0;i<n;i++){
    for(int j=i;j<m;j++){
        swap(matrix[i][j],matrix[j][i]);
    }
}
//step 2: reverse each row
for(int i=0;i<n;i++){
    reverse(matrix[i].begin(),matrix[i].end());
}
    return 0;
} //imp
/*
approach 1
take an extra space and copy the elements in the new space in the required order
example
vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
vector<vector<int>> rotated(3, vector<int>(3));
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        rotated[j][2-i] = matrix[i][j];
    }
}

approach 2
transpose the matrix and then reverse each row
this is for clockwise rotation
 and if we want to rotate anti-clockwise 
 then we can reverse each column after transposing
maximum we can rotate the matrix by 360 degree and after that it will be same as original matrix'
it means we can rotate the matrix by 90 degree 4 times to get the original matrix

 */

