#include <iostream>
#include <iomanip>
#include <cstring>
#include "product.h"

using namespace std;

// Default constructor
Product::Product() {
    title[0] = '\0';
    price = 0.0;
}

// Parameterized constructor
Product::Product(const char* title, double price) {
    strcpy(this->title, title);
    this->price = price;
}

// Getter for title
const char* Product::getTitle() const {
    return title;
}

// Getter for price
double Product::getPrice() const {
    return price;
}

// Setter for title
void Product::setTitle(const char* title) {
    strcpy(this->title, title);
}

// Setter for price
void Product::setPrice(double price) {
    this->price = price;
}

// Accept product details
void Product::accept() {
    cout << "Enter Title: ";
    cin >> title;

    cout << "Enter Price: ";
    cin >> price;
}

// Display product details
void Product::display() const {
    cout << "Title: " << title << endl;
    cout << "Price: " << fixed << setprecision(2) << price << endl;
}

// Destructor
Product::~Product() {
}

