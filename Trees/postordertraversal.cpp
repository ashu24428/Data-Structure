//l//r//n
//l=left subtree
//r=right subtree
//n=current node

#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void postordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    postordertraversal(root->left); // Traverse the left subtree
    postordertraversal(root->right); // Traverse the right subtree
    cout << root->data << " "; // Process the current node
}

int main() {
    
    return 0;
}