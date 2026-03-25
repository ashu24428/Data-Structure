#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
// doubly linked list implementation
class Node{
    public:
    Node* prev;
    Node* next;
      int data;
      
      // constructor
        Node(int val){
            this->data = val;
            this->prev = nullptr;
            this->next = nullptr;
        }
};

int getlength(Node* head){
    Node* temp=head;
    int len=0;
    while(temp!=nullptr){
        len++;
        temp=temp->next;
    }
    return len;
}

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
 head->prev=nn;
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
    nn->prev=tail;
    //update tail to point to the new node
    tail=nn;
}
 return ;
}

void insertatposition(int p,int v,Node* &head,Node* &tail){
    if(p<1 ){
        cout<<"Invalid Position"<<endl;
        return;
    }
    int l = getlength(head);
    if(p>l+1){
        cout<<"Invalid Position"<<endl;
        return;
    }
    //insert at head
    if(p==1){
        insertathead(head,v,tail);
        return;
    }
    //insert at tail
    if(p==l+1){
        insertattail(tail,v,head);
        return;
    }
    Node* temp=head;
    //traverse to the (p-1)-th node
    for(int i=1;i<=p-2;i++){
        temp = temp->next;
    }
    Node* nn = new Node(v);
    Node* f = temp->next;
    // set pointers
    nn->prev = temp;
    temp->next = nn;
    f->prev = nn;
    nn->next = f;
}

bool search (Node*head,int key){
    Node*temp=head;
    while(temp!=nullptr){
        if(temp->data==key){
            return true;        
    }
        else  temp = temp->next;
    }
    return false;
}

void deleteatposition(int p,Node* &head,Node* &tail){
    int l=getlength(head);
    if(p<1 || p>l){
        cout<<"Invalid Position"<<endl;
        return;
    }
    //single node
    if(head==tail){
        delete head;
        head=nullptr;
        tail=nullptr;
        return;
    }
    //delete at head
    if(p==1){
        Node* temp=head;
        head=head->next;
        if(head!=nullptr){
            head->prev=nullptr;
        }
        //free memory
        delete temp;
        return;
    }
    //delete at middle or tail
    Node* cur = head;
    //traverse to the p-th node
    for(int i=1;i<=p-1;i++){
        cur = cur->next;
    }
    Node* prev = cur->prev;
    Node* next = cur->next;
    prev->next = next;
    if(next!=nullptr){
        next->prev = prev;
    } else {
        // deleted last node
        tail = prev;
    }
    //free memory
    delete cur;
    return;

    // delete at tail
    if(p==l){
        Node* temp=tail;
        tail=tail->prev;
        tail->next=nullptr;
        //free memory
        delete temp;
        return;
    }
}

void printll(Node*head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"<->";
        temp=temp->next;
    }
    cout<<"null"<<endl;
}

void printreversell(Node*tail){
    Node* temp=tail;
    while(temp!=nullptr){
        cout<<temp->data<<"<->";
        temp=temp->prev;
    }
    cout<<"null"<<endl;
}

int main() {
    
Node* head = nullptr;
Node* tail = nullptr;
    insertathead(head,10,tail);
    insertathead(head,20,tail);
    insertathead(head,30,tail);
    //printll(head);
  insertatposition(2,15,head,tail);
    printll(head);
    //search(head,15)?cout<<"Found"<<endl:cout<<"Not Found"<<endl;
         deleteatposition(3,head,tail);
    printll(head);
    return 0;
}