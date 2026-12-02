#include "Contact_GX.h"
#include <iostream>
using namespace std;

Contact_GX::Contact_GX(string n, string p, string e) {
    name = n;
    phone = p;
    email = e;
}

string Contact_GX::getName() const {
    return name;
}

string Contact_GX::getPhone() const {
    return phone;
}

string Contact_GX::getEmail() const {
    return email;
}

void Contact_GX::setName(string n) {
    name = n;
}

void Contact_GX::setPhone(string p) {
    phone = p;
}

void Contact_GX::setEmail(string e) {
    email = e;
}

void Contact_GX::display() const {
    cout << "Name: " << name << endl;
    cout << "Phone: " << phone << endl;
    cout << "Email: " << email << endl;
}
