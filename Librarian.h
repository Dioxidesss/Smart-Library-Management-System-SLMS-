#ifndef LIBRARIAN_H
#define LIBRARIAN_H

#include <iostream>
#include "Person.h"

using namespace std;

// ============  Librarian.h file  ============
// ============   DERIVED CLASS    ============

class Librarian : public Person {
private:

public:
    Librarian();
    Librarian(string n, string ID, string em) : Person(n, ID, em){}

    void displayRole() const override {
    cout << "Role: Librarian" << endl;
    }
};


#endif
