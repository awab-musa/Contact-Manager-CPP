#ifndef DOUBLY_LINKED_LIST_GX_H
#define DOUBLY_LINKED_LIST_GX_H
#include "Contact_GX.h"

class DoublyLinkedList_GX {
private:
    struct Node_GX {
        Contact_GX* contact;
        Node_GX* next;
        Node_GX* prev;

        Node_GX(Contact_GX* c);
    };
Node_GX* head;
Node_GX* tail;
 // compers names alphabetically
bool comesBefore(string a, string b) const;

public:
    DoublyLinkedList_GX();
     // insert contact in A-Z order
    void insertSorted(Contact_GX* contact);
    // Delete contact using phone
    bool removeByphone(string phone);

    void dispalyAll() const;
    // check if phone exists in the list
    bool containsPhone(string phone) const;
    ~DoublyLinkedList_GX();

    // prevents accidentael shallow copying
    DoublyLinkedList_GX(const DoublyLinkedList_GX&) = delete;
    DoublyLinkedList_GX& operator=(const DoublyLinkedList_GX&) = delete;
};
#endif
    
