#ifndef MEMBER_H
#define MEMBER_H

#include <iostream>
#include "Person.h"

using namespace std;

// ============  Member.h file  ============
// ============   DERIVED CLASS    ============


class Member : public Person {
private:

public:
    Member();
    Member(string n, string ID, string em) : Person(n, ID, em){}

    void displayRole() const override {
        cout << "Role: Member" << endl;
    }
};


#endif
