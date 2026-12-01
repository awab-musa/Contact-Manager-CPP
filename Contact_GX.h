#ifndef CONTACT_GX_H
#define CONTACT_GX_H
#include <string>
using namespace std;

class Contact_GX {
private:
    string name;
    string phone;
    string email;
public:

    Contact_GX(string n, string p, string e);
     
    string getName() const;
    string getPhone() const;
    string getEmail() const;

    void setName(string n);
    void setPhone(string p);    
    void setEmail(string e);

    void display() const;
};
#endif 
