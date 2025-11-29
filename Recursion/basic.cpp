#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
long long  factorial (long long n){
    if (n == 0 || n == 1) {
        return 1; // base case
    }
 return n*factorial(n-1);
}
int power(int a,int b){

    if(b==0){
        return 1;
    }
 return a*power(a,b-1);
}
int Sum(int n){
    if(n==0){
        return 0;

    }
    return n+Sum(n-1);
}
void counting  (int n){ // desending order 
    if(n==0){
        return ;
    }
    cout<<n<<" ";
   counting(n-1);
}
void countingup  (int n){ // acsending order

   
    if(n==0){
        return ;
    }
    countingup(n-1);
    cout<<n<<" ";
   
}
void print(int n){
    if(n==0){
        return ;
    }
    cout<<"Ashutosh Mishra\n of \n Btech 2nd year ECE KNIT SLN \n is going to be a billionaire \n "<<" ";
    print(n-1);
}
int fibonacci(int n) {
    if (n <= 1) {
        return n; // base case
    }
    return fibonacci(n - 1) + fibonacci(n - 2); // recursive call
}
void printarray(int arr[],int n){
    if(n==0){
        return;
    }
      printarray(arr,n-1);
     cout << arr[n-1] << " ";

    // print the current element after the recursive call  

}
void reverseprintarray(int arr[], int n) {
    if (n == 0) {
        return;
    }
    cout << arr[n - 1] << " "; // print the current element
    reverseprintarray(arr, n - 1); // recursive call
}
int search(int arr[],int n,int key){
    if(n==0){
        return -1; ;
    }
   
    if(arr[n-1]==key){
        return n-1;
}
return  search(arr,n-1,key);
}
int minelement(int arr[], int n) {
    if (n == 1) {
        return arr[0]; // base case
    }
    return min(arr[n - 1], minelement(arr, n - 1)); // recursive call   
}
int maxelement(int arr[], int n) {

    if (n == 1) {
        return arr[0]; // base case
    }
    return max(arr[n - 1], maxelement(arr, n - 1)); // recursive call
}
void odd(int arr[],int n,int i){
    if(i>=n){
        return;
    }
    if (arr[i]&1)
    {
        cout << arr[i] << " ";
    }
    odd(arr, n, i + 1); // recursive call
}
void even(int arr[],int n,int i){
    if(i>=n){
        return;
    }
    if ((arr[i]&1)==0)
    {
        cout << arr[i] << " ";
    }
    even(arr, n, i + 1); // recursive call
}
int bs(int arr[],int s ,int e, int key){
    if(s>e){
        return -1; // base case
    }
   int m=(s+e)/2;
    if(arr[m]==key){
        return m;
    }
    if(arr[m]>key){
        return bs(arr,s,m-1,key);
    }
    else{
     return bs(arr,m+1,e,key);
    }
    
}
bool cs(int arr[],int n,int i){
       if (n <= 1 || i >= n - 1) return true;
     if(arr[i]>arr[i+1]) return false;
     return cs(arr,n, i + 1); // recursive call
}
void printdigit(int n){
    if(n==0) return;
    printdigit(n/10);
    cout << n % 10 << " "; // print the last digit
}
int fn(int a,int b,int c){
    return a*100+b*10+c*1 ;
}

int main() {
    // base case 
    //processing
    //recursive call
     //lifo {
     factorial(20);
    cout << "Factorial of 20 is: " << factorial(20) << endl ;
   power(3,5);
    cout << "3 raised to the power of 5 is: " << power(3, 5) << endl;
   Sum(6);
    cout << "Sum of first 6 natural numbers is: " << Sum(6) << endl;
   cout << "Counting down from 5: ";
   counting(5); cout  << endl;
    cout << "Counting up to 5: ";
    countingup(5); cout <<endl;
    print(11);
    cout << "Fibonacci of 10 is: " << fibonacci(10) << endl;
 int arr[] = {1, 2, 3, 4, 5,0,19, 6, 7, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Array elements are: ";
    printarray(arr, n);
    cout << endl;

    cout << "Reversed array elements are: ";
    reverseprintarray(arr, n);
    cout << endl;
cout<<search(arr, n, 3) << endl;
    if(search(arr, n, 3) != -1){
        cout << "Element found at index: " << search(arr, n, 3) << endl;
    } 
cout<< "Minimum element in the array is: " << minelement(arr, n) << endl;

    cout<< "Maximum element in the array is: " << maxelement(arr, n) << endl;
    
odd(arr, n, 0);
    cout << endl;
    even(arr, n, 0);
    cout << endl;
    
    // Additional test cases can be added here
//sort(arr, arr + n);
    cout<< "Binary Search for 19 in the array: ";
    int key = 19;
    int result = bs(arr, 0, n - 1, key);
   cout<<result<<endl;

   cout<< "Checking if the array is sorted: ";
    if(cs(arr, n, 0)){
        cout << "The array is sorted." << endl;
    } else {
        cout << "The array is not sorted." << endl;
    }

    cout << "Digits of 1116 are: ";
    printdigit(1116);
    cout << endl;

return 0;
}