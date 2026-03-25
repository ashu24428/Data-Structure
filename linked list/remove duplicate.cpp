#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head || !head->next) return head;
        
        ListNode* prev = head;
        ListNode* curr = head->next;
        
        while(curr) {
            if(curr->val != prev->val) {
                curr = curr->next;
                prev = prev->next;
            } else {
                prev->next = curr->next;
                delete curr;
                curr = prev->next;
            }
        }
        return head;
    }
};

int main() {
    
    return 0;
}