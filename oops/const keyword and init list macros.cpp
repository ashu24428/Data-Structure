#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
 #define PI 3.14159 // macro definition


int main() {
 // const keyword and init list macros example
    const int MAX_STUDENTS = 100; // constant variable
   
    cout << "Max Students: " << MAX_STUDENTS << endl;
    cout << "Value of PI: " << PI << endl;



    // const with pointers
    int value = 10;
    const int *ptr1 = &value; // pointer to constant integer mtlb data constant
    int *const ptr2 = &value; // constant pointer to integer
    cout << "Value via ptr1: " << *ptr1 << endl;
    cout << "Value via ptr2: " << *ptr2 << endl;
  *ptr2 = 20; // valid
    cout << "Updated Value via ptr2: " << *ptr2 << endl;


    return 0;
}