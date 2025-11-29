#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
class Stacl{
    public:
    int*arr;
    int top1;int top2;
    int size;
     Stacl (int capacity){
        arr = new int [capacity];
        top1=-1;
        size=capacity;
          top2=size;
     }
     void push1(int v){
//normal push or overflow
if(top2-top1==1){
    cout << "Stack overflow" << endl;
    return;
} else {
    top1++;
    arr[top1]=v;
}
     }
     void push2(int v){
//normal push or overflow
if(top2-top1==1){
    cout << "Stack overflow" << endl;
    return;
} else {
    top2--;
    arr[top2]=v;
     }
}
     

    
     void pop1(){
//normal pop or underflow
if(top1==-1){
    cout << "Stack underflow" << endl;
    return;
} else {
    top1--;
     }
    }
     void pop2(){
//normal pop or underflow
if(top2==size){
    cout << "Stack underflow" << endl;
    return;
} else {
    top2++;
     }
     }
       void print (){
for(int i=0;i<=size-1;i++){
        cout << arr[i] << " ";
}
       }
    };

int main() {
    Stacl s(10);
    s.push1(11);
    s.push1(16);
    s.push2(16);
    s.push2(11);
    s.print();
    return 0;
}