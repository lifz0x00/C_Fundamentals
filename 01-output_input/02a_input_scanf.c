#include <stdio.h>

int main(){
    // Using scanf("%s", &var)
    // %s: format
    // &: simbol untuk mengambil alamat memori dari variabel
    // var: variabel untuk menyimpan input
    printf("Using scanf()\n");

    char firstName[10];
    printf("firstName: ");
    scanf("%[^\ns]", &firstName);
    
    printf("Hello, %s", firstName);
}