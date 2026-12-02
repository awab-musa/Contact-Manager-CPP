#ifndef DOUBLY_LINKED_LIST_GX_H
#define DOUBLY_LINKED_LIST_GX_H
#include "Contact_GX.h"
#include <vector>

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
    bool comesBefore(string a, string b) const;
public:
    DoublyLinkedList_GX();
    void insertSorted(Contact_GX* contact);
    bool removeByphone(string phone);
    void displayAll() const;
    bool containsPhone(string phone) const;
    vector<Contact_GX*> getContacts() const;
    ~DoublyLinkedList_GX();
    DoublyLinkedList_GX(const DoublyLinkedList_GX&) = delete;
    DoublyLinkedList_GX& operator=(const DoublyLinkedList_GX&) = delete;
};
#endif
