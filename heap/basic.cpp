#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

Class Heap{
    public:
    int *arr;
    int size;
    int index;
    Heap(int capacity){
    // code to initialize the heap with a given capacity
    size=capacity;
    arr=new int[size];
    index=0;
}

void insert(int value){
    // code to insert a value into the heap
    if(index==size){
        cout<<"Heap is full"<<endl;
        return;
    }
    arr[index]=value;
    index++;
    // code to maintain the heap property after insertion;
    int childIndex = index;             
    while (childIndex > 1) {
      int parentIndex = childIndex / 2;
      if (arr[childIndex] > arr[parentIndex]) {
        swap(arr[childIndex], arr[parentIndex]);
        childIndex = parentIndex;
      } else {
        break;
      }
    }
    }

    void print(){
        // code to print the elements of the heap
        for(int i=0;i<index;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;

        void deletefromheap(){
            // code to delete the top element from the heap
            if(index==0){
                cout<<"Heap is empty"<<endl;
                return;
            }
            arr[0]=arr[index-1];
            index--;
            // code to maintain the heap property after deletion
            int parentIndex=1;
            while(true){
                int leftChildIndex=2*parentIndex;
                int rightChildIndex=2*parentIndex+1;
                int largestIndex=parentIndex;

                if(leftChildIndex<index && arr[leftChildIndex]>arr[largestIndex]){
                    largestIndex=leftChildIndex;
                }
                if(rightChildIndex<index && arr[rightChildIndex]>arr[largestIndex]){
                    largestIndex=rightChildIndex;
                }
                if(largestIndex==parentIndex){
                    break;
                }
                swap(arr[parentIndex],arr[largestIndex]);
                parentIndex=largestIndex;
            }
        }

        void heapify(int arr[],int n,int i){
            // code to maintain the heap property for a given array
            int largest=i;
            int left=2*i+1;
            int right=2*i+2;

            if(left<n && arr[left]>arr[largest]){
                largest=left;
            }
            if(right<n && arr[right]>arr[largest]){
                largest=right;
            }
            if(largest!=i){
                swap(arr[i],arr[largest]);
                heapify(arr,n,largest);
            }
        }
            void buildheap(int arr[],int n){
                // code to build a heap from a given array
                for(int i=n/2-1;i>=0;i--){
                    heapify(arr,n,i);
                }
            }   

void heapsort(int arr[],int n){
    // code to perform heap sort on a given array
    buildheap(arr,n);
    for(int i=n-1;i>0;i--){
        swap(arr[0],arr[i]);
        heapify(arr,i,0);
    }

};




int main() {
priority_queue<int> pq; // max heap
pq.push(10);
pq.push(20);
pq.push(5);
cout << "Top element: " << pq.top() << endl; // Output: 20
pq.pop();
cout << "Top element after pop: " << pq.top() << endl; // Output: 10

//min heap
priority_queue<int, vector<int>, greater<int>> min_pq;
min_pq.push(10);
min_pq.push(20);
min_pq.push(5);
cout << "Top element of min heap: " << min_pq.top() << endl; // Output: 5
min_pq.pop();
cout << "Top element of min heap after pop: " << min_pq.top() << endl; // Output: 10

    return 0;
}