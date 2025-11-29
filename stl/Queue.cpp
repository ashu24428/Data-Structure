#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 //It works on first in first out principle
 //insert in one end and remove from another end
    queue<int> q;
  q.push(10);
    q.emplace(20); // Emplace is similar to push
    
    cout << "Front element: " << q.front() << endl;
    // front for first element of the queue 
    cout << "Back element: " << q.back() << endl;
    // back for last element of the queue       
    //The pop operation removes the front element from 
    //the queue.                                                
    q.pop();
    cout << "Front element after pop: " << q.front() << endl;   
    //The size operation returns the 
    //number of elements in the queue.  
    cout << "Size of queue: " << q.size() << endl;
    //The swap operation swaps the contents of two queues.
    queue<int> q1, q2;
    q1.push(10);
    q2.push(20);
    q1.swap(q2);
    cout << "Front element of q1 after swap: " << q1.front() << endl;
    cout << "Front element of q2 after swap: " << q2.front() << endl;
    //empty function tell that queue is empty or not    
    cout << "Is queue empty? " << (q.empty() ? "Yes" : "No") << endl;
    q.push(10);
    cout << "Is queue empty after push? " << (q.empty() ? "Yes": "No") << endl;
    //The emplace function constructs an element in place at the end of the queue.
    q.emplace(30);  
    cout << "Back element after emplace: " << q.back() << endl;
q.pop();
    cout << "Front element after another pop: " << q.front() << endl;
   
// ask for better explainnation of emplace and push
// Emplace constructs an element in place at the end of the queue,
// while push adds an existing element to the end of the queue.
// pop is used to remove the front element from the queue,
queue<int> q4;
q4.push(10);
q4.emplace(20); 
q4.push(30);
    cout << "Front element of q4: " << q4.front() << endl;
    cout << "Back element of q4: " << q4.back() << endl;
    q4.pop();
    cout << "Front element of q4 after pop: " << q4.front() << endl;
    cout << "Back element of q4 after pop: " << q4.back() << endl;  
 return 0;
}