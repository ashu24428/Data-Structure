#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
class Stack{
    public:
    int *arr;
    int top;
    int size;
Stack (int capacity){
 arr =new int [capacity];
 top=-1;
 size= capacity;
}
 void push (int value){
//normal push or overflow
if(top== size-1){
    cout << "Stack overflow" << endl;
    return;
}
    else {
        top++;
        arr[top]=value;
    }
}

 
 void pop(){
//normal or underflow
if(top==-1){
    cout << "Stack underflow" << endl;
    return;
    } else {
        top--;
    }
 }
 int gsize(){
return top+1;
 }
 bool empty(){
if(top==-1){
    return true;
} else {
    return false;
}
 }
 int topelement(){
if(top==-1){
    cout << "Stack is empty" << endl;
    return -1; // or throw an exception
    } else {
        return arr[top];
 }
}
};

int main() {
    Stack s(100); // Create a stack with a capacity of 100
    s.push(11);
    s.push(16);
    cout << s.gsize() << endl; // Output the size of the stack
    s.pop();
    cout << s.topelement() << endl; // Output the top element of the stack
    if(s.empty()) {
        cout << "Stack is empty" << endl; // Check if the stack is empty
    } else {
        cout << "Stack is not empty" << endl;
    }
    s.pop(); // Attempt to pop from an empty stack
    cout << s.topelement() << endl; // Attempt to get the top element of
    // an empty stack
    
    return 0;
}