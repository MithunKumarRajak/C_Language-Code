#include <stdio.h>

int main()
{
    printf("Hello World!");
    printf("I am learning C.");
    printf("Hello World!\n\n");

    printf("And it is awesome!");

    //
    float f1 = 35e3;  // 35 * 10^3 = 35000
    double d1 = 12E4; // 12 * 10^4 = 120000

    printf("%f\n", f1);
    printf("%lf", d1);
    //
    float myFloatNum = 3.5;

    printf("%f\n", myFloatNum);   // Default will show 6 digits after the decimal point
    printf("%.1f\n", myFloatNum); // Only show 1 digit
    printf("%.2f\n", myFloatNum); // Only show 2 digits
    printf("%.4f", myFloatNum);   // Only show 4 digits
    //
    int myInt;
    float myFloat;
    double myDouble;
    char myChar;

    printf("%zu\n", sizeof(myInt));
    printf("%zu\n", sizeof(myFloat));
    printf("%zu\n", sizeof(myDouble));
    printf("%zu\n", sizeof(myChar));
    return 0;
}