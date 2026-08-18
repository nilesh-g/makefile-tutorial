#include <stdio.h>

#define PI 3.14

int main() {
    double rad, area;
    printf("Enter radius: ");
    scanf("%lf", &rad);
    area = PI * rad * rad;
    printf("Area: %.2lf\n", area);
    return 0;
}
