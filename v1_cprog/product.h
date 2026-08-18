#ifndef __PRODUCT_H
#define __PRODUCT_H

struct product {
    char title[20];
    double price;
};

void accept(struct product *p);
void display(struct product *p);

#endif

