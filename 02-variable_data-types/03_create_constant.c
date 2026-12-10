#include <stdio.h>
#define GCC_VERSION 16.2
#define YEAR 2026

// const <Types> <var> = <value>;
const char GENDER = 'M';

void main(){
    // With '#define' we do not need to specify a data type, with 'const' we must.
    printf("GCC_VERSION: %.1f\n", GCC_VERSION);
    printf("YEAR: %d\n", YEAR);
    printf("GENDER: %c\n", GENDER);
}