#include <stdio.h>

int main(){
    // Using gets(var)
    // var: variabel untuk menyimpan input
    printf("using gets()\n");
    
    char lastName[10];
    printf("lastName: ");
    gets(lastName);
    
    printf("Hello, %s\n", lastName);
}