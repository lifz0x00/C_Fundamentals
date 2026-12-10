#include <stdio.h>

void main(){
    int x, y;
    printf("Initialization\n---\n");
    printf("> input x: ");
    scanf("%i", &x);
    printf("> input y: ");
    scanf("%i", &y);

    printf("\nCalculation\n---\n");
    printf("%d > %d = %d\n", x , y, (x > y));
    printf("%d < %d = %d\n", x , y, (x < y));
    printf("%d >= %d = %d\n", x , y, (x >= y));
    printf("%d <= %d = %d\n", x , y, (x <= y));
    printf("%d == %d = %d\n", x , y, (x == y));
    printf("%d != %d = %d\n", x , y, (x != y));
}