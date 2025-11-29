#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    
    // we will study about priority queue
    // It is a type of queue where each element has a priority.
    // Elements with higher priority are served before elements with lower priority.    
    // It is implemented as a max heap by default.
    priority_queue<int> pq;
    pq.push(10);
    pq.emplace(20); // Emplace is similar to push
    cout << "Top element: " << pq.top() << endl;
    // top gives the highest priority element of the queue
    pq.pop();
    cout << "Top element after pop: " << pq.top() << endl;
    // The pop operation removes the top element from the priority queue.
    cout << "Size of priority queue: " << pq.size() << endl;
    // The size operation returns the number of elements in the priority queue. 
    // The swap operation swaps the contents of two priority queues.
    priority_queue<int> pq1, pq2;
    pq1.push(10);
    pq2.push(20);
    pq1.swap(pq2);
    cout << "Top element of pq1 after swap: " << pq1.top() << endl;
    cout << "Top element of pq2 after swap: " << pq2.top() <<endl;


    // empty function tells whether the priority queue is empty or not
    cout << "Is priority queue empty? " << (pq.empty() ? "Yes" : "No") << endl;
    pq.push(10);
    cout << "Is priority queue empty after push? " << (pq.empty() ?"Yes" : "No") << endl;

    // in priority queue highest priority is decided by the value of the element
    //HIGHER THE VALUE higher THE PRIORITY

    pq.emplace(30);
    cout << "Top element after emplace: " << pq.top() << endl;  
    pq.pop();
    cout << "Top element after another pop: " << pq.top() << endl;  
    
    return 0;
}