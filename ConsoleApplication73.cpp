#include <iostream>
#include "PhoneBook.h"

using namespace std;

int main() {
    PhoneBook pb;

  
    pb.add("FYLHTQ", "0931112233");
    pb.add("LFYZ", "0675554433");

    pb.contacts[0].name = "FYLHTQ";

    cout << "All contacts:" << endl;
    pb.showAll();

    return 0;
}