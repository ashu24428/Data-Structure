#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

/*
bool checkpalindrome(Node *head){
    //edge case
     if (head == nullptr || head->next == nullptr) return true;
   // find length
    int len = getlength(head);
    //find middle
    Node* mid = findmiddle(head);
    //upadte mid for even odd
     //odd mai next of mid se
    // even mai mid se
    if(len%2!=0){
        mid=mid->next;
    }
    //reverse second half
    Node* prev = nullptr;
    reverseRecursive(mid,prev);
    //now i have 2 linked list with starting pointeras head and mid
    //compare first and second half  
    Node* temp = head;
    while(temp!=nullptr&& mid!=nullptr){
        if(temp->data != mid->data){
            return false;
        }
        temp=temp->next;
        mid=mid->next;
    }   
    return true;
}
*/


int main() {
    
    return 0;
}