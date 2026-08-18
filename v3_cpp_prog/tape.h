#ifndef TAPE_H
#define TAPE_H

#include "product.h"

class Tape : public Product {
private:
    int duration;

public:
    // Constructors
    Tape();
    Tape(const char* title, double price, int duration);

    // Getter
    int getDuration() const;

    // Setter
    void setDuration(int duration);

    // Overridden functions
    void accept() override;
    void display() const override;
};

#endif

