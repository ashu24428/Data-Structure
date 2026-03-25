#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    
    return 0;
}
//bottom up approach
int height(Node* root) {
    if(root==NULL) {
        return 0;
    }
    int leftheight=height(root->left);
    int rightheight=height(root->right);
    return max(leftheight,rightheight)+1;
}       
//top down approach
int height(Node* root) {
    if(root==NULL) {
        return 0;
    }
    int leftheight=height(root->left);
    int rightheight=height(root->right);
    return max(leftheight,rightheight)+1;
}

