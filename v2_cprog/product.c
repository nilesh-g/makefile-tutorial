#include <stdio.h>
#include "product.h"

void accept(struct product *p) {
    printf("Enter Title: ");
    scanf("%s", p->title);
    printf("Enter Price: ");
    scanf("%lf", &p->price);
}

void display(struct product *p) {
    printf("Title: %s\n", p->title);
    printf("Price: %.2lf\n", p->price);
}

