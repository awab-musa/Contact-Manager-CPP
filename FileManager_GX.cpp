#include "FileManager_GX.h"
#include <fstream>

bool FileManager_GX::saveToFile(string filename, const DoublyLinkedList_GX& list) const {
    ofstream file(filename);
    if (!file.is_open()) return false;
    vector<Contact_GX*> contacts = list.getContacts();
    for (Contact_GX* contact : contacts) {
        file << contact->getName() << '\n';
        file << contact->getPhone() << '\n';
        file << contact->getEmail() << '\n';
    }
    file.close();
    return !file.fail();
}
bool FileManager_GX::loadFromFile(string filename, vector<ContactData_GX>& records) const {
    records.clear();
    ifstream file(filename);
    if (!file.is_open()) return false;
    ContactData_GX data;
    // Each contact is stored as three lines.
    while (getline(file, data.name)) {
        if (!getline(file, data.phone) || !getline(file, data.email)) {
            records.clear();
            return false;
        }
        records.push_back(data);
    }
    if (!file.eof() || file.bad()) {
        records.clear();
        return false;
    }
    return true;
}
