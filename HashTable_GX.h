#ifndef HASH_TABLE_GX_H
#define HASH_TABLE_GX_H
#include "Contact_GX.h"
#include <unordered_map>

class HashTable_GX {
private:
    unordered_map<string, Contact_GX*> table;
public:
    bool insert(Contact_GX* contact);
    Contact_GX* search(string phone) const;
    bool remove(string phone);
    bool containsPhone(string phone) const;
};
#endif
