#ifndef GUEST_H
#define GUEST_H

#include <iostream>
#include "Person.h"

using namespace std;

// ============  Guest,h file   ============
// ============   DERIVED CLASS    ============

class Guest : public Person {
private:

public:
    Guest();
    Guest(string n, string ID, string em) : Person(n, ID, em){}


    void displayRole() const override {
        cout << "Role: Guest" << endl;
    }
};

#endif
