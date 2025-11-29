#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    list<int> lst;
            lst.push_front(20);
            lst.emplace_front(10);  // Constructs 10 at the beginning
            for (int i : lst) {
                cout << i << " "<<endl;
            }
     // The push_front function inserts a new element
     // at the beginning of the list, while emplace_front
     // constructs an element in place at the beginning. 
     //These operations are efficient since they only
     // involve adjusting a few pointers.     
     
     //lst.front() THIS IS USED TO VIEW THE FIRST ELEMENT
     
     // Deque 
     /*A deque is a sequence container with the ability
      to expand and contract on both ends efficiently.
       It supports fast insertions and deletions at both
        the beginning and the end, making it more flexible
         than a vector or list in scenarios where elements
          are frequently added or removed from both ends.*/
          deque<int> dq = {10, 20, 30};
            dq.push_front(0);  // Insert at the beginning
            dq.push_back(40);  // Insert at the end
            for (int i : dq) {
                cout << i << " ";
            }
    return 0;
}