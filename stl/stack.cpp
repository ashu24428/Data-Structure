#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    // Lifo stand for last in first out 
     stack<int> s;
        s.push(10);
        s.emplace(20); // Emplace is similar to push
        
        cout << "Top element: " << s.top() << endl;
        // top gives the last element of the stack

        //The pop operation removes the top element from 
        //the stack.
      s.pop();
        cout << "Top element after pop: " << s.top() << endl;  
    
    //The size operation returns the 
    //number of elements in the stack.
        cout << "Size of stack: " << s.size() << endl;
//The swap operation swaps the contents of two stacks.
         stack<int> s1, s2;
    s1.push(10);
    s2.push(20);
    s1.swap(s2);
    
    cout << "Top element of s1 after swap: " << s1.top() << endl;
    cout << "Top element of s2 after swap: " << s2.top() << endl;
//empty function tell that stack is empty or not
  cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << endl;
    
    s.push(10);
    
    cout << "Is stack empty after push? " << (s.empty() ? "Yes" : "No") << endl;

    
        return 0;
}