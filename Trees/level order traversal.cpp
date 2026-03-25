#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void levelOrderTraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    
    queue<Node*> q; // Create a queue to hold nodes for level order traversal
    q.push(root); // Start with the root node
    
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

int main() {
    
    return 0;
}