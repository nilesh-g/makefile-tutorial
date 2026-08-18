#ifndef BOOK_H
#define BOOK_H

#include "product.h"

class Book : public Product {
private:
    int pages;

public:
    // Constructors
    Book();
    Book(const char* title, double price, int pages);

    // Getter
    int getPages() const;

    // Setter
    void setPages(int pages);

    // Overridden functions
    void accept() override;
    void display() const override;
};

#endif


