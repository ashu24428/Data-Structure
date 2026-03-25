//n//l//r
//n=current node
//l=left subtree
//r=right subtree
#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void preordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " "; // Process the current node
    preordertraversal(root->left); // Traverse the left subtree
    preordertraversal(root->right); // Traverse the right subtree
}


int main() {
    

    return 0;
}