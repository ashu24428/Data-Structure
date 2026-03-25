#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
 // memory layout of a program example
    cout << "Memory Layout of a Program:" << endl;
    cout << "1. Code Segment: Contains the compiled program code (instructions)." << endl;
    cout << "2. Data Segment: Stores global and static variables." << endl;
    cout << "3. Heap: Used for dynamic memory allocation during runtime." << endl;
    cout << "4. Stack: Stores local variables and function call information." << endl;
    cout << "5. BSS Segment: Contains uninitialized global and static variables." <<
    endl;

    return 0;
}
/*
|---------------------------|
|        Stack              |
|___________________________|
|           |               |
|           v               |
|         Heap (grows)      |
|___________________________|
|   BSS (Uninitialized Data)|
|___________________________|
| Initialized Data Segment  |
|___________________________|
|        Text Segment       |
|---------------------------|
*/