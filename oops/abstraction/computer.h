#include <iostream>
using namespace std;    
#if !defined(COMPUTER_H)
#define COMPUTER_H
class Computer {
    public:
    virtual void ramUp() = 0;
    virtual void storageUp() = 0;
    virtual void start() {
        cout << "Starting computer..." << endl;
        loadOS();
        checkHardware();
        cout << "Computer started." << endl;
    }
// classes that inherit Computer must implement these methods (upper ones)

    private:
    void loadOS() {
        cout << "Loading Operating System..." << endl;
    }
    void checkHardware() {
        cout << "Checking Hardware components..." << endl;
    }
};

class MacBook : public Computer {
    public:
    void ramUp() {
        cout << "Upgrading RAM in MacBook..." << endl;
    }
    void storageUp() {
        cout << "Upgrading Storage in MacBook..." << endl;
    }
    void start() {
        cout << "Starting MacBook..." << endl;
        Computer::start(); // calling base class start
    }
};
class WindowsLaptop : public Computer {
    public:
    void ramUp() {
        cout << "Upgrading RAM in Windows Laptop..." << endl;
    }
    void storageUp() {
        cout << "Upgrading Storage in Windows Laptop..." << endl;
    }
    void start() {
        cout << "Starting Windows Laptop..." << endl;
        Computer::start(); // calling base class start
    }
};

#endif 