#include "DoublyLinkedList_GX.h"
#include <iostream>
#include <cctype>
using namespace std;

// node constructor
DoublyLinkedList_GX::Node_GX::Node_GX(Contact_GX* c) {
    contact = c;
    next = nullptr;
    prev = nullptr;
}

//List constructor
DoublyLinkedList_GX::DoublyLinkedList_GX() {
    head = nullptr;
    tail = nullptr;
}

// compare names alphabetically
bool DoublyLinkedList_GX::comesBefore(string a, string b) const {
    for (char& c : a)
        c = static_cast<char>(
            tolower(static_cast<unsigned char>(c))
        );
    for (char& c : b)
        c = static_cast<char>(
            tolower(static_cast<unsigned char>(c))
        );
    return a < b;
}
// insert contact in Alphabetical order

void DoublyLinkedList_GX::insertSorted(Contact_GX* contact) {
    if (contact == nullptr) {
        return;
    }
    Node_GX* newNode = new Node_GX(contact);

    // empty list
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
        return;
    }
    // insert at the beginning
    if (comesBefore(contact->getName(), head->contact->getName())) {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return;
    }
    Node_GX* current = head;
    while (current->next != nullptr && !comesBefore(contact->getName(),
              current->next->contact->getName())) {
        current = current->next;
                      }

// insert at end
if (current== nullptr){
    newNode->prev = tail;
    tail->next = newNode;
    tail = newNode;
    return;
  }
//insert in the middle 
newNode->next = current;
newNode->prev = current->prev;

current->prev->next = newNode;
current->prev = newNode;
}

//remove contact using phone number
bool DoublyLinkedList_GX::removeByphone(string phone) {
    Node_GX* current = head;
    while (current != nullptr) {
        if (current->contact->getPhone()== phone){
            // only one node 
            if (current == head && current == tail) {
                head = nullptr;
                tail = nullptr;
            }
        }  
        // First node 
        else if (current == head) {
                head = current->next;
                head->prev = nullptr;
            }
        // Last node
            else if (current == tail) {
                tail = current->prev;
                tail->next = nullptr;
            }
        // Middle node
            else {
                current->prev->next = current->next;
                current->next->prev = current->prev;
            }
        //Delete only the list node 
        // Contact object is owned by Contact Manger
        delete current;
        return true;
        }
        current = current->next;
    }
    return false;
}

// Display all contacts in the list from A-Z
void DoublyLinkedList_GX::displayAll() const{
     if (head == nullptr) {
        cout << "No contacts to display." << endl;
        return;
}
    Node_Gx* current = head;

    cout <<"\n===================== CONTACT LIST ====================" << endl;
    while (current != nullptr) {
        current->contact->display();
        cout << "-----------------------------------------------------" << endl;
        current = current->next;
    }
}

//Check if phone exists 
bool DoublyLinkedList_GX::containsPhone(string phone) const {
    Node_GX* current = head;
    while (current != nullptr) {
        if (current->contact->getPhone() == phone) {
            return true;
        }
        current = current->next;
    }
    return false;
}

// Destructor 
DoublyLinkedList_GX::~DoublyLinkedList_GX() {
    Node_GX* current = head;
    while (current != nullptr) {
        Node_GX* temp= current;
        delete temp;
    }
    head = nullptr;
    tail = nullptr;
}

