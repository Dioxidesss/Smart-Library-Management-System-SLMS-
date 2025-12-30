#ifndef BORROWINGHISTORY_H
#define BORROWINGHISTORY_H

#include <iostream>
#include <string>
using namespace std;

struct Node {
    string bookID;
    string memberID;

    int borrowDate;
    int dueDate;
    int returnDate;

    double amountFine;

    Node* next;
};

class BorrowingHistory {
private:
    Node* head;

public:
    BorrowingHistory() : head(nullptr) {}

    ~BorrowingHistory() {
        Node* temp;
        while (head != nullptr) {
            temp = head;
            head = head->next;
            delete temp;
        }
}

    void borrowBook(string bid, string mid, int borrowDate) {
        Node* newNode = new Node();

        newNode->bookID = bid;
        newNode->memberID = mid;

        newNode->borrowDate = borrowDate;
        newNode->dueDate = borrowDate + 30; // 30Days Allowed for Borrowing, anything extra is considered late.
        newNode->returnDate = 0;

        newNode->amountFine = 0;
        newNode->next = head;
        head = newNode;

        cout << "Borrowing record added successfully." << endl;
    }


    void returnBook(string bid, string mid, int returnDate) {
        Node* temp = head;

        while (temp != nullptr) {
            if (temp->bookID == bid && temp->memberID == mid && temp->returnDate == 0) {
                temp->returnDate = returnDate;
                if (returnDate > temp->dueDate) {
                    temp->amountFine = (returnDate - temp->dueDate) * 3.0; // 3/day if LATE
                }
                cout << "Book successfully returned." << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "No matching borrowing record found." << endl;
    }


    void displayRecords() { // Displays entire record of borrowed books
        Node* temp = head;

        while (temp != nullptr) {
            cout << "Member ID: " << temp->memberID
                 << " | Book ID: " << temp->bookID
                 << " | Borrow Date: " << temp->borrowDate
                 << " | Due Date: " << temp->dueDate
                 << " | Return Date: " << (temp->returnDate == 0 ? -1 : temp->returnDate)
                 << " | Fine: $" << temp->amountFine << endl;
            temp = temp->next;
        }
    }
};

#endif
