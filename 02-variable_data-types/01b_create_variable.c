#include <stdio.h>

int main(){
    // <Types> <var> = <value>;
    int age = 26;
    // <Types> <var> = <value>;
    float gpa = 3.65;
    // <Types> <var1> = <value>, <var2> = <value>;
    double latitude = -6.175392, longtitude = 106.827153;
    // <Types> <var>;
    char gender;
    // <var> = <value>;
    gender = 'M';
    
    // output
    printf("Age: %d\n",age);
    printf("GPA: %.2f\n", gpa);
    printf("Latitude: %f, Longtitude: %f\n", latitude, longtitude);
    printf("Gender: %c\n", gender);
}