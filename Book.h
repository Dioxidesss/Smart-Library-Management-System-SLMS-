// Purpose: Used along with

#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;

class Book {
public:
    string bookID;
    string title;
    string author;
    string genre;

    Book() {}
    Book(string id, string t, string a, string g)
        : bookID(id), title(t), author(a), genre(g){}
};

#endif
