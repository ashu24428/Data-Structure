#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

// Encapsulation Example
    //public, private, protected


class Student {
    public:
    // parameterized Constructor
    Student(string studentName, int studentAge, float studentMarks,float studentGpa) {
       cout << "Parameterized Constructor called" << endl;
       this->name= studentName;
         this->age= studentAge;
            this->marks= studentMarks;
        this->gpa=new int(studentGpa);

    }
public:
    //Attributes
string name;
    int age;
    float marks;
    
private: 
    int *gpa; //private attribute

    public:

    void setGpa(float studentGpa) { //public method to set private attribute
        *this->gpa = studentGpa;
    }
    float getGpa() { //public method to get private attribute
        return *this->gpa;
    }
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
        delete this->gpa;
    }
};

int main() {
    Student s1("Alice", 20, 85.5, 9.5);//stack object
    Student s2("Bob", 22, 90.0, 9.7);
    s1.introduce();
    s2.sleep();
    Student s3=s1; //copy constructor
    s3.bunk();

    //dynamic memory allocation
    Student *s4=new Student("Charlie", 21, 88.0, 3.8);
    s4->introduce();
   // cout<<s4->gpa<<endl; //error: 'gpa' is a private member of 'Student'

        s4->setGpa(9.8); //setting gpa using public method`
        cout << "GPA of " << s4->name << " is " << s4->getGpa() << endl; //getting gpa using public method  
    delete s4; //deallocating memory
    return 0;
}