#include <stdio.h>
int main()
{
    int age1[11] = {1, 5, 6, 5, 8, 7, 5, 8, 6, 5, 9};
    int *age = age1;
    for (int i = 0; i < 11; i++)
    {
        /* code */
        printf("%d\n", *(age + i));
    }
}