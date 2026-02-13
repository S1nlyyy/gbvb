#ifndef CONTACT_H
#define CONTACT_H

#include <string>
#include <iostream>

class Contact {
public:
    std::string name;
    std::string phone;

   
    Contact();
    Contact(std::string n, std::string p);

    void print();
};

#endif
