#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
// inheritance example
// base class
class Animal {
    public:
    void eat() {
        cout << "Eating..." << endl;
    }

    //parameterized Constructor
    

};
// derived class
class Dog : public Animal {
    public:
    void bark() {
        cout << "Barking..." << endl;
    }
};


int main() {
    
    return 0;
}