#include <stdio.h>

void main(){
    int x, y;

    printf("Initialization\n---\n");
    
    printf("> input x: ");
    scanf("%i", &x);
    printf("> input y: ");
    scanf("%i", &y);

    printf("\nCalculation\n---\n");
    
    // x = x + y
    printf("x = %i\n", x);
    printf("x = x(%i) + y(%i)\n", x, y);
    printf("x += y = %i\n", (x += y));
    printf("x = %i\n\n", x);

    // x = x - y
    printf("x = x(%i) - y(%i)\n", x, y);
    printf("x -= y = %i\n", (x -= y));
    printf("x = %i\n\n", x);

    // x = x * y
    printf("x = x(%i) * y(%i)\n", x, y);
    printf("x *= y = %i\n", (x *= y));
    printf("x = %i\n\n", x);

    // x = x / y
    printf("x = x(%i) / y(%i)\n", x, y);
    printf("x /= y = %d\n", (x /= y));
    printf("x = %i\n\n", x);

    // x = x % y
    printf("x = x(%i) %% y(%i)\n", x, y);
    printf("x %%= y = %i\n", (x %= y));
    printf("x = %i\n", x);
}