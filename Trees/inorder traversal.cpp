//l//n//r
//l=left subtree
//n=current node
//r=right subtree


#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void inordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    inordertraversal(root->left); // Traverse the left subtree
    cout << root->data << " "; // Process the current node
    inordertraversal(root->right); // Traverse the right subtree
}


int main() {
    
    return 0;
}