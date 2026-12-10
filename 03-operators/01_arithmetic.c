#include <stdio.h>

void main(){
    int x, y;

    printf("Initialization\n");
    printf("> input x: ");
    scanf("%i", &x);
    printf("> input y: ");
    scanf("%i", &y);

    printf("\nCalculation\n");
    printf("> x(%i) + y(%i) = %i\n", x, y, (x + y));
    printf("> x(%i) - y(%i) = %i\n", x, y, (x - y));
    printf("> x(%i) * y(%i) = %i\n", x, y, (x * y));
    printf("> x(%i) / y(%i) = %.1f\n", x, y, ((float)x / (float)y));
    printf("> x(%i) %% y(%i) = %i\n", x, y, (x % y));
}