#include <stdio.h>

int main(){
    // variable declaration
    int x = 5;
    int y = 2;

    printf("before type casting\n");
    // <Types> <var3> = <var1> / <var2>
    float z1 = x / y;
    printf("%d / %d = %.2f\n", x, y, z1); 

    printf("after type casting\n");
    // <Types> <var3> = (Types)<var1> / (Types)<var2>;
    float z2 = (float)x / (float)y;
    printf("%d / %d = %.2f\n", x, y, z2);     
}