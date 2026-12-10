#include <stdio.h>

int main(){
    // Using fgets(var, size, stdin)
    // var: variabel untuk menyimpan input
    // size: ukuran buffer
    // stdin: sumber input
    printf("using fgets()\n");

    char email[255];
    printf("E-Mail: ");
    fgets(email, sizeof(email), stdin);

    printf("Welcome, %s", email);
}