#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Node {
    public:
    int data;
    Node* left;
    Node* right;
    
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* buildTree() {
    int data;
    cin >> data;
    if (data == -1) {
        return NULL;
    }
    Node* root = new Node(data);
    root->left = buildTree();
    root->right = buildTree();
    return root;
}

// The buildTree function constructs a binary tree based on user input.
// It reads an integer value from the input. If the value is -1, it returns
// NULL, indicating that there is no node at that position. Otherwise, it creates
// a new Node with the given value and recursively builds the left and right
// subtrees by calling buildTree() for each subtree. The function ultimately returns
// the root of the constructed binary tree.

//preorder traversal
//n//l//r
//n=current node
//l=left subtree
//r=right subtree
void preordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " "; // Process the current node
    preordertraversal(root->left); // Traverse the left subtree
    preordertraversal(root->right); // Traverse the right subtree
}

//postorder traversal
//l//r//n
void postordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    postordertraversal(root->left); // Traverse the left subtree
    postordertraversal(root->right); // Traverse the right subtree
    cout << root->data << " "; // Process the current node
}

//inorder traversal
//l//n//r
void inordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    inordertraversal(root->left); // Traverse the left subtree
    cout << root->data << " "; // Process the current node
    inordertraversal(root->right); // Traverse the right subtree
}



int main() {
   // 10,20,30,-1,-1,40,-1,-1,50,-1,-1
    Node* root = buildTree();
    cout << "Preorder Traversal: ";
    preordertraversal(root);
    cout << "\nPostorder Traversal: ";
    postordertraversal(root);
    cout << "\nInorder Traversal: ";
    inordertraversal(root);



    return 0;
}

if (node == nullptr) return 0;
        int leftHeight = checkHeight(node->left);
        if (leftHeight == -1) return -1; // Propagate the "unbalanced" signal

        // Recursively check the right subtree
        int rightHeight = checkHeight(node->right);
        if (rightHeight == -1) return -1; // Propagate the "unbalanced" signal

        // If the current node is unbalanced, return -1
        if (std::abs(leftHeight - rightHeight) > 1) {
            return -1;
        }

        // Otherwise, return the actual height of this node
        return std::max(leftHeight, rightHeight) + 1;
