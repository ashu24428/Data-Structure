#include <iostream>
#include "computer.h"
using namespace std;
using ll = long long int;
// abstraction example
// hiding complexity
// only essential information is displayed to the user

void performUpgrade(Computer &comp) {
    comp.ramUp();
    comp.storageUp();
}



int main() {
    MacBook myMac;
    WindowsLaptop myWindows;    
    myMac.start();
    performUpgrade(myMac);
    //myWindows.start();
    //performUpgrade(myWindows);

    return 0;
}