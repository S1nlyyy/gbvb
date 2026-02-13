#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.h"

class PhoneBook {
public:
    Contact contacts[100];
    int count;             

    PhoneBook();
    void add(std::string n, std::string p);
    void showAll();
};

#endif