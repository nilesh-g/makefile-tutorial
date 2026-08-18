#include <iostream>
#include "book.h"

using namespace std;

// Default constructor
Book::Book() : Product() {
    pages = 0;
}

// Parameterized constructor
Book::Book(const char* title, double price, int pages)
    : Product(title, price) {
    this->pages = pages;
}

// Getter
int Book::getPages() const {
    return pages;
}

// Setter
void Book::setPages(int pages) {
    this->pages = pages;
}

// Accept book details
void Book::accept() {
    Product::accept();

    cout << "Enter Number of Pages: ";
    cin >> pages;
}

// Display book details
void Book::display() const {
    Product::display();

    cout << "Pages: " << pages << endl;
}

