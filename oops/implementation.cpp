#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Student {
    public:

      // Constructor
    Student() {
        cout << "Default Constructor called" << endl;
    }


    //Attributes
    string name;
    int age;
    float marks;

    // Behaviour //methods
    void introduce() {
        cout << "Name: " << this->name << ", Age: " << this->age << ", Marks: " << this->marks << endl;
    }
    void sleep() {
        cout << this->name << " is sleeping." << endl;
    }   

    // Destructor
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
 
  Student A;
    A.name = "Alice";
    A.age = 20;
    A.marks = 85.5;
    A.introduce();
 
    Student B;
    B.name = "Bob";
    B.age = 22;
    B.marks = 90.0;
    B.sleep();
    

    return 0;
}