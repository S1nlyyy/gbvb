#include "PhoneBook.h"

PhoneBook::PhoneBook() {
    count = 0;
}

void PhoneBook::add(std::string n, std::string p) {
    if (count < 100) {
        contacts[count] = Contact(n, p);
        count++;
    }
}

void PhoneBook::showAll() {
    for (int i = 0; i < count; i++) {
        contacts[i].print();
    }
}