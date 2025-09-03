#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
// these are standard library
int main()
{
    char message[] = "Good to see you,";
    char fname[] = "MK";
    printf("%s %s!", message, fname);
    //   string function
    char alphabet[] = "MithunKumarRajak";
    printf("%zu\n", strlen(alphabet)); // 26
    printf("%zu\n", sizeof(alphabet)); // 27
    //
    char str1[20] = "Hello ";
    char str2[10] = "World!";

    // Concatenate str2 to str1 (result is stored in str1)
    // appends str2 to str1 and modifies str1 directly
    strcat(str1, str2);

    // Print str1
    printf("%s", str1);
    // copy
    strcpy(str2, str1);
    // Print str2
    printf("%s\n", str2);
    // compare
    // lexicographically (like dictionary order).
    printf("%d\n", strcmp(str1, str2));

    return 0;
}