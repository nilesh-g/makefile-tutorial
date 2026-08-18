#include <iostream>
#include "tape.h"

using namespace std;

// Default constructor
Tape::Tape() : Product() {
    duration = 0;
}

// Parameterized constructor
Tape::Tape(const char* title, double price, int duration)
    : Product(title, price) {
    this->duration = duration;
}

// Getter
int Tape::getDuration() const {
    return duration;
}

// Setter
void Tape::setDuration(int duration) {
    this->duration = duration;
}

// Accept tape details
void Tape::accept() {
    Product::accept();

    cout << "Enter Duration (minutes): ";
    cin >> duration;
}

// Display tape details
void Tape::display() const {
    Product::display();

    cout << "Duration: " << duration << " minutes" << endl;
}


