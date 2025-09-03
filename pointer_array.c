#include <stdio.h>
int main()
{
    int number[5] = {12, 52, 43, 44, 55};
    for (int i = 0; i < 5; i++)
    {
        printf("%p\n", &number);    // this will print add of entire array again again
        printf("%p\n", &number[i]); // this will print individual element memory address
        printf("%p\n", &number[0]);
        // memory location of a arry and first element memory location is SAME
        // means that we can work with arrays through pointers!
        //
        // we can acces the value of ppointer using *
        printf("%d\n", *number);
        // we can acces the rest element by increment +1
        printf("%d\n", *number + 1);   // this is adding 1 in first value
        printf("%d\n", *(number + 1)); // this is accesing  2 in second value
    }

    char Avc;
    printf("%zu\n", sizeof(Avc));
    printf("%zu\n", sizeof(number));
    return 0;
}