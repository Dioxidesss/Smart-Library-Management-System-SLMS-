#ifndef RESERVATION_H
#define RESERVATION_H

#include <iostream>
#include <string>

using namespace std;        // Manage Book Reservation request using queues

struct Reservation_Node{ // Public
    string bookID;
    string memberID;
    int reservationDate;

    Reservation_Node* next;
};

class Reservation {
private:
    Reservation_Node* queueFront;
    Reservation_Node* queueBack;

public:
    Reservation();

    void enqueue(string bookid, string mid, int resDate);
    void dequeue();
    void displayQueue() const;
};


Reservation::Reservation() {
    queueFront = nullptr;
    queueBack = nullptr;
}


void Reservation::enqueue(string bookid, string mid, int resDate) {
    Reservation_Node* newNode = new Reservation_Node();

    newNode->bookID = bookid;
    newNode->memberID = mid;
    newNode->reservationDate = resDate;
    newNode->next = nullptr;

    if (queueFront == nullptr) {
        queueFront = queueBack = newNode;
    } else {
        queueBack->next = newNode;
        queueBack = newNode;
    }

    cout << "Reservation added to queue." << endl;
}


void Reservation::dequeue() {
    if (queueFront == nullptr) {
        cout << "No reservation requests in queue." << endl;
        return;
    }

    Reservation_Node* temp = queueFront;
    queueFront = queueFront->next;

    if (queueFront == nullptr)
        queueBack = nullptr;

    cout << "Reservation processed for Member ID: "
         << temp->memberID << endl;

    delete temp;
}


void Reservation::displayQueue() const {
    if (queueFront == nullptr) {
        cout << "Reservation queue is empty." << endl;
        return;
    }

    Reservation_Node* temp = queueFront;
    while (temp != nullptr) {
        cout << "Book ID: " << temp->bookID << " | Member ID: " << temp->memberID<< " | Reservation Date: " << temp->reservationDate <<endl;
        temp = temp->next;
    }
}

#endif // RESERVATION_H

