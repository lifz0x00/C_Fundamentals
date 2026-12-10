#include <stdio.h>

int main(){
    // Using printf("format", ...)
    printf("Using printf()\n");
    printf("+ Hello, %s\n", "Mochammad Alif Kurniawan");
    printf("+ Age: %d\n", 26);
    printf("+ Gender: %c\n", 'M');
    printf("+ GPA: %.2f\n\n", 3.65);

    // Using puts()
    puts("Using puts()");
    puts("+ Hello, Mochammad Alif Kurniawan");

    // Using putchar()
    puts("Using putchar()");
    putchar('L');
}
