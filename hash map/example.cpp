#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

struct Node {
    int val;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
};

bool circularll(Node* head){
    if (!head) return false;
    unordered_set<Node*> visited;
    Node* temp = head;
    while (temp != nullptr) {
        if (visited.count(temp)) {
            return true; // Circular linked list detected
        }
        visited.insert(temp);
        temp = temp->next;
    }
    return false;
}

int main() {
    // Test 1: Acyclic list 1->2->3
    Node* a1 = new Node(1);
    Node* a2 = new Node(2);
    Node* a3 = new Node(3);
    a1->next = a2; a2->next = a3; a3->next = nullptr;
    cout << "Acyclic list detected as circular? " << (circularll(a1) ? "Yes" : "No") << endl;

    // Test 2: Cyclic list 1->2->3->2...
    Node* b1 = new Node(1);
    Node* b2 = new Node(2);
    Node* b3 = new Node(3);
    b1->next = b2; b2->next = b3; b3->next = b2; // cycle
    cout << "Cyclic list detected as circular? " << (circularll(b1) ? "Yes" : "No") << endl;

    return 0;
}