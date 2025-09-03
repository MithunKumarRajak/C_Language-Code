#include <stdio.h>
int main()
{
    // Use the scanf() function to get a single word as input, and use fgets() for multiple words.
    char first[30];

    // Ask the user to input some text
    printf("Enter your first name: \n");

    // Get and save the text
    scanf("%s", first);

    // Output the text
    printf("Hello %s\n", first);
    // some limitations have like scanf store only continous string space act as termination
    // use the fgets() function to read a line of text

    char fullName[30];

    printf("Type your full name: \n");
    fgets(fullName, sizeof(fullName), stdin);

    printf("Hello %s", fullName);
}