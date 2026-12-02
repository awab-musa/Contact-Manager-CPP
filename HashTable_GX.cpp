#include "HashTable_GX.h"

bool HashTable_GX::insert(Contact_GX* contact) {
    if (contact == nullptr || contact->getPhone().empty()) return false;
    string phone = contact->getPhone();
    if (containsPhone(phone)) return false;
    table[phone] = contact;
    return true;
}
Contact_GX* HashTable_GX::search(string phone) const {
    if (table.find(phone) == table.end()) return nullptr;
    return table.at(phone);
}
bool HashTable_GX::remove(string phone) {
    // Remove the pointer from the table, not the Contact object.
    return table.erase(phone) != 0;
}
bool HashTable_GX::containsPhone(string phone) const {
    return table.count(phone) != 0;
}
