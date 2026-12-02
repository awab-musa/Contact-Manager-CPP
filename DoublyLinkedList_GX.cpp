#include "DoublyLinkedList_GX.h"
#include <iostream>
#include <cctype>
using namespace std;

DoublyLinkedList_GX::Node_GX::Node_GX(Contact_GX* c) {
    contact = c;
    next = nullptr;
    prev = nullptr;
}
DoublyLinkedList_GX::DoublyLinkedList_GX() {
    head = nullptr;
    tail = nullptr;
}
bool DoublyLinkedList_GX::comesBefore(string a, string b) const {
    for (char& c : a)
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    for (char& c : b)
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    return a < b;
}
void DoublyLinkedList_GX::insertSorted(Contact_GX* contact) {
    if (contact == nullptr) return;
    Node_GX* newNode = new Node_GX(contact);
    // Empty list
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
        return;
    }
    // Insert at the beginning
    if (comesBefore(contact->getName(), head->contact->getName())) {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return;
    }
    Node_GX* current = head;
    while (current->next != nullptr && !comesBefore(contact->getName(), current->next->contact->getName())) {
        current = current->next;
    }
    // Insert after current (middle or end)
    newNode->prev = current;
    newNode->next = current->next;
    if (current->next != nullptr) {
        current->next->prev = newNode;
    } else {
        tail = newNode;
    }
    current->next = newNode;
}
bool DoublyLinkedList_GX::removeByphone(string phone) {
    Node_GX* current = head;
    while (current != nullptr) {
        if (current->contact->getPhone() == phone) {
            if (current == head && current == tail) {
                head = nullptr;
                tail = nullptr;
            } else if (current == head) {
                head = current->next;
                head->prev = nullptr;
            } else if (current == tail) {
                tail = current->prev;
                tail->next = nullptr;
            } else {
                current->prev->next = current->next;
                current->next->prev = current->prev;
            }
            // Delete the list node only; ContactManager owns the contact.
            delete current;
            return true;
        }
        current = current->next;
    }
    return false;
}
void DoublyLinkedList_GX::displayAll() const {
    if (head == nullptr) {
        cout << "No contacts to display." << endl;
        return;
    }
    Node_GX* current = head;
    cout << "\n===================== CONTACT LIST ====================" << endl;
    while (current != nullptr) {
        current->contact->display();
        cout << "-----------------------------------------------------" << endl;
        current = current->next;
    }
}
bool DoublyLinkedList_GX::containsPhone(string phone) const {
    Node_GX* current = head;
    while (current != nullptr) {
        if (current->contact->getPhone() == phone) return true;
        current = current->next;
    }
    return false;
}
// Return addresses in alphabetical order for file saving.
vector<Contact_GX*> DoublyLinkedList_GX::getContacts() const {
    vector<Contact_GX*> contacts;
    Node_GX* current = head;
    while (current != nullptr) {
        contacts.push_back(current->contact);
        current = current->next;
    }
    return contacts;
}
DoublyLinkedList_GX::~DoublyLinkedList_GX() {
    Node_GX* current = head;
    while (current != nullptr) {
        Node_GX* temp = current;
        current = current->next;
        delete temp;
    }
    head = nullptr;
    tail = nullptr;
}
