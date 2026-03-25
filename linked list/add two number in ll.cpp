#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
ListNode *temp=new ListNode(0);
ListNode *curr=temp;
int c=0;
while(l1!=nullptr || l2!=nullptr || c!=0){
    int v1=0;
    if(l1!=nullptr){
        v1=l1->val;
        l1=l1->next;
    }
    int v2=0;
    if(l2!=nullptr){
        v2=l2->val;
        l2=l2->next;
    }
    int sum=v1+v2+c;
    c=sum/10;
    int digit=sum%10;
    ListNode *nn=new ListNode(digit);
    curr->next=nn;
    curr=curr->next;    

}
return temp->next;          
}
}

int main() {
    
    return 0;
}

//Jaise hum school mein karte the: $Carry ko aage badhate jao aur ek New List banate jao.