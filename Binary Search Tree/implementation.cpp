#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

Class Node {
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

Node *buildbst(Node* root, int val) {
    if (root == NULL) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = createBST(root->left, val);
    } else {
        root->right = createBST(root->right, val);
    }
    return root;
}


Node *createbst(Node* root) {
    int data;
    cin >> data;
    while (data != -1) {
        cout << "Enter the data to be inserted in the BST (or -1 to stop): ";
        root = buildbst(root, data);
        cin >> data;
    }
    return root;
}

void preorder(Node* root) {
    //n//l//r
    if (root == NULL) {
        return;
    }
    cout << root->data << " "; // Process the current node
    preorder(root->left); // Traverse the left subtree
    preorder(root->right); // Traverse the right subtree
}   

void inorder(Node* root) {
    //l//n//r
    if (root == NULL) {
        return;
    }
    inorder(root->left); // Traverse the left subtree
    cout << root->data << " "; // Process the current node
    inorder(root->right); // Traverse the right subtree
}   

void postorder(Node* root) {
    //l//r//n
    if (root == NULL) {
        return;
    }
    postorder(root->left); // Traverse the left subtree
    postorder(root->right); // Traverse the right subtree
    cout << root->data << " "; // Process the current node
}       

void levelordertraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    queue<Node*> q; // Create a queue to hold nodes for level order traversal
    q.push(root); // Start with the root node
    q.push(NULL); // Push a NULL marker to indicate end of level

    while (!q.empty()) {
        Node* currentNode = q.front(); // Get the front node from the queue
        q.pop(); // Remove the front node from the queue
        
            if(currentNode==NULL) {
                cout<<endl;
                if(!q.empty())          
                q.push(NULL); // Push a NULL marker to indicate end of level
            }           
        
        cout << currentNode->data << " "; // Process the current node
        
        // Enqueue left and right children of the current node
        if (currentNode->left != NULL) {
            q.push(currentNode->left);
        }
        if (currentNode->right != NULL) {
            q.push(currentNode->right);
        }
    }
}   

Node *getmin(Node* root) {
    if (root == NULL) {
        return NULL;
    }       
    Node* temp = root;
    while (temp->left != NULL) {
        temp = temp->left;
    }
    return temp;
}

Node *getmax(Node* root) {
    if (root == NULL) {
        return NULL;
    }       
    Node* temp = root;
    while (temp->right != NULL) {
        temp = temp->right;
    }
    return temp;
}       

Node *searchbst(Node* root, int key) {
    if (root == NULL || root->data == key) {
        return root;
    }
    if (key < root->data) {
        return searchbst(root->left, key);
    } else {
        return searchbst(root->right, key);
    }
}

Node *deletebst(Node* root, int key) {
    if (root == NULL) {
        return root;
    }
    if (key < root->data) {
        root->left = deletebst(root->left, key);
    } else if (key > root->data) {
        root->right = deletebst(root->right, key);
    } else {
        // Node with only one child or no child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        // Node with two children: Get the inorder successor (smallest in the right subtree)
        Node* temp = getmin(root->right);
        // Copy the inorder successor's content to this node
        root->data = temp->data;
        // Delete the inorder successor
        root->right = deletebst(root->right, temp->data);
    }
    return root;
}   


int main() {
    
    return 0;
}