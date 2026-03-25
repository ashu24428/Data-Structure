#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

// non contigous memory allocation
// linked list implementation

//type of linked list
// singly linked list
// doubly linked list
// circular linked list 
// circular doubly linked list


//going to implement singly linked list


class Node{
public:
 int data;
 Node* next;
 // constructor
 Node(int val){
   this->data = val;
   this->next = nullptr;
 }
};

void insertathead(Node* &head ,int val,Node*&tail){
//empty ll
if(head==nullptr && tail==nullptr){
    //create a new node
    //point head and tail to the new node
    Node *nn= new Node(val);
    head=nn;
    tail=nn;
}
// non empty ll
else {
//create a new node
 Node *nn= new Node(val);
 //link the new node to the original ll
 nn->next=head;
 //update head to point to the new node
    head=nn;
}
 return;
}

void insertattail(Node* &tail ,int val,Node* &head){
//empty ll
if(head==nullptr && tail==nullptr){
    //create a new node
    //point head and tail to the new node
    Node *nn= new Node(val);
    head=nn;
    tail=nn;
}
// non empty ll
else {
    //create a new node
    Node *nn= new Node(val);
    //link the tail node to the new node
    tail->next=nn;
    //update tail to point to the new node
    tail=nn;
}
 return ;
}

void printll(Node*head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
}

bool findtarget(Node *head,int t){
    Node *temp=head;
    while(temp!=nullptr){
        if(temp->data==t){
            return true;
        }
       else  temp = temp->next;
    }
    return false;
}

int getlength(Node* head){
    Node* temp=head;
    int len=0;
    while(temp!=nullptr){
        len++;
        temp=temp->next;
    }
    return len;
}

void conerttoCircularll(Node* &head,Node* &tail){
    if(tail!=nullptr){
        tail->next=head;
    }
    return;
}

void printCircularll(Node* head){
    if(head==nullptr){
        return;
    }
    Node* temp=head;
   while(true){
        cout<<temp->data<<"->";
        temp=temp->next;
        if(temp->next==head){
            break;
        }
    }
    return;
}

void insertatposition(int p,int v,Node* &head,Node* &tail){
if(p<1 || p>getlength(head)+1){
    cout<<"Invalid Position"<<endl;
    return;
}
    //insert at head
    if(p==0|| p==1){
        insertathead(head,v,tail);
        return;
    }
    //insert at tail
    int l=getlength(head);
    if(p==l+1){
        insertattail(tail,v,head);
        return;
    }

    //middle ki position 
    //creat a node
    Node* nn = new Node(v);
    Node* temp=head;
    //traverse to the position(temp variable ko pos - 1 tak leke jana hai)
    for(int i=1;i<=p-2;i++){
        temp=temp->next;
    }
    //new node next = position next(new node ko temp ke next ke next se connect krna hai)
    nn->next=temp->next;
    //position next = new node()
        temp->next=nn;
}

void deleteatposition(int p,Node* &head){
int l=getlength(head);
    if(p>l){
        cout<<"Invalid Position"<<endl;
        return;
    }
    if(p<1 || p>getlength(head)){
        cout<<"Invalid Position"<<endl;
        return;
    }
    //delete at head
    if(p==1){
        Node* temp=head;
        head=head->next;
        //free memory
        delete temp;
        return;
    }
    //delete at tail
    else{
        Node* pr=head;
        for(int i=1;i<=p-2;i++){
            pr=pr->next;
        }
        Node* curr=pr->next;
        Node* last=curr->next;
        pr ->next=last;
        curr -> next=nullptr;
        //free memory
        delete curr;
        return;

    }

    //middle ki position 
    Node* curr=head;
    Node* prev=nullptr;
    //traverse to the position
    for(int i=1;i<=p-1;i++){
        prev=curr;
        curr=curr->next;
    }
    //link prev to curr next
    prev->next=curr->next;
    //free memory
    delete curr;
}

void reversell(Node* &head,Node* &tail){
Node* prev = nullptr;
Node* curr = head;

while(curr!=nullptr){
    Node* frwd=curr->next;
    curr->next=prev;
    prev=curr;
    curr=frwd;
}
//update head and tail
tail=head;
head=prev;
}

Node *reverseRecursive(Node* &head, Node* prev){
    //base case
    if(head==nullptr){
        return prev;
    }
    Node* curr = head;
    Node* frwd = curr->next;
    curr->next=prev;
   return reverseRecursive(frwd,curr);
}

//slow fast algo
// tortoise and hare approach
//to find middle node of ll
Node* findmiddle(Node* head){
    //slow pointer tbbhi move hoga agar fast pointer 2 step move kr chuka hoga
    Node* slow = head;
    Node* fast = head;
    while(fast!=nullptr && fast->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}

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

int main() {
    
//empty linked list
 Node* head = nullptr;
 Node* tail = nullptr;
    insertathead(head,10,tail);
    insertathead(head,20,tail);
    insertattail(tail,30,head);
    insertattail(tail,20,head);
    printll(head);
    cout<<endl;
    if(findtarget(head,15)){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }

    cout<<"Length of linked list is: "<<getlength(head)<<endl;

    insertatposition(5,10,head,tail);
    printll(head);
    cout<<endl;

   // reversell(head,tail);
   Node*prev=nullptr;
    head=reverseRecursive(head,prev);

   printll(head);

   Node* mid = findmiddle(head);
   cout<<endl;
    cout<<"Middle node is: "<<mid->data<<endl;
    cout<<"Palindrome or not: "<<checkpalindrome(head)<<endl;

    
    return 0;
}
/*// cases
//1.empty
//2. single node
3. multiple nodes
*/
 