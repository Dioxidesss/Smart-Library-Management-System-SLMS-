#ifndef PERSON_H
#define PERSON_H
#include <iostream>

using namespace std;

// ============  Person.h file  =============
// ============   BASE CLASS    ============
class Person{
protected:          // allows derived classes to access
    string name;
    string ID;
    string email;

public:
    Person() {}
    Person(string n, string i, string em) : name(n), ID(i), email(em) {}

    virtual ~Person() {} // Virtual Destructor

    virtual void displayRole() const = 0; // pure Virtual function

};

#endif // PERSON_H
