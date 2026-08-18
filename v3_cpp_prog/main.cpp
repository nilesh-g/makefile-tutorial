#include <iostream>
#include "product.h"
#include "book.h"
#include "tape.h"

using namespace std;

int main() {
    int choice;

    cout << "1. Book" << endl;
    cout << "2. Tape" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    Product* p = nullptr;

    switch (choice) {
    case 1:
        p = new Book();
        break;

    case 2:
        p = new Tape();
        break;

    default:
        cout << "Invalid choice!" << endl;
        return 0;
    }

    p->accept();
    cout << endl;
    p->display();

    delete p;

    return 0;
}

