#ifndef FILE_MANAGER_GX_H
#define FILE_MANAGER_GX_H
#include "DoublyLinkedList_GX.h"
#include <vector>

// Temporary data read from a file, not a stored Contact object.
struct ContactData_GX {
    string name;
    string phone;
    string email;
};

class FileManager_GX {
public:
    bool saveToFile(string filename, const DoublyLinkedList_GX& list) const;
    bool loadFromFile(string filename, vector<ContactData_GX>& records) const;
};
#endif
