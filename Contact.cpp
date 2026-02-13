#include "Contact.h"

Contact::Contact() {
    name = "";
    phone = "";
}

Contact::Contact(std::string n, std::string p) {
    name = n;
    phone = p;
}

void Contact::print() {
    std::cout << "Name: " << name << " | Phone: " << phone << std::endl;
}