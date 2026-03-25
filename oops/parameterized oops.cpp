#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Student {
    public:
    // parameterized Constructor
    Student(string studentName, int studentAge, float studentMarks) {
       cout << "Parameterized Constructor called" << endl;
       this->name= studentName;
         this->age= studentAge;
            this->marks= studentMarks;

    }
    //Attributes
string name;
    int age;
    float marks;
    //methods
    void introduce() {
        cout << "Name: " << this->name << ", Age: " << this->age << ", Marks: " << this->marks << endl;
    }
    void sleep() {
        cout << this->name << " is sleeping." << endl;
    }
    void bunk() {
        cout << this->name << " is bunking the class." << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    Student s1("Alice", 20, 85.5);//stack object
    Student s2("Bob", 22, 90.0);
    s1.introduce();
    s2.sleep();
    Student s3=s1; //copy constructor
    s3.bunk();

    //dynamic memory allocation
    Student *s4=new Student("Charlie", 21, 88.0);
    s4->introduce();
    delete s4; //deallocating memory
    return 0;
}