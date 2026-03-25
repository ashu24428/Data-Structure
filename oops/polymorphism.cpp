#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
// polymorphism example

// it means many forms
// son father husband child

//types
// 1. compile time polymorphism (function overloading, operator overloading)
// Function Overloading Example
class Add{
    int add(int a, int b) {
        return a + b;
    }   
    float add(float a, float b) {
        return a + b;
    }
};

// operator Overloading Example
class Complex {
    public:
    int real, imag;
    Complex(int r = 0, int i =0) {
        real = r;
        imag = i;
    }
    // Overloading + operator
    Complex operator + (const Complex &B) {
         Complex temp;
         temp.real = this->real + B.real;
         temp.imag = this->imag + B.imag;
         return temp;
    }
};


// 2. run time polymorphism (virtual functions)
class Shape  {
    public:
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
};
    class Circle : public Shape {
    public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }       
};
    class Square : public Shape {           
    public: 
    void draw() {
        cout << "Drawing Square" << endl;
    }   
};  
void shapeDraw(Shape *s) {
    s->draw();
}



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
    Complex c1(10, 5), c2(2, 4);
    Complex c3 = c1 + c2; // An example call to "operator+()"
    cout << "Result of c1 + c2 : " << c3.real << " + i" << c3.imag << endl;

    // early and late binding
Circle *c = new Circle();
shapeDraw(c);

// upcasting
Animal *a = new Dog();
a->eat(); //valid

//downcasting
//Dog *d = (Dog*)new Animal();
//d->bark(); //invalid


//final keyword  aage koi inherit na kar paye
//mtlb aage koi bacche nhi 

    return 0;
}