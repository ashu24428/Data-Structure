#include <bits/stdc++.h>
using namespace std;
using ll = long long int;


/*
Node *reverseingroupsofk(Node *head,int k){
    int c=0;
    Node* temp=head;
    while(temp!=nullptr&& c<k){
        c++;
        temp=temp->next;
    }
    // if group exists
if(c==k){
Node *prev = nullptr;
Node *curr = head;
// i need to reverse k nodes
int i=0;
while(i<k){
    Node* frwd=curr->next;
    curr->next=prev;
    prev=curr;
    curr=frwd;
    i++;
}
//hmne 1 group reverse kr diya ab recursive call krni hai
Node* rhead = reverseingroupsofk(curr,k);
//link head to rhead
head->next=rhead;
return prev;

}
    // if group does not exist
    else return head;
}
*/
int main() {
    
    return 0;
}