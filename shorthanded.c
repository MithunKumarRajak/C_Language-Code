// variable = (condition) ? expressionTrue : expressionFalse;
#include <stdio.h>
int main()
{
    int time = 20;
    if (time < 18)
    {
        printf("Good day.");
    }
    else
    {
        printf("Good evening.");
    }
    //
    int time = 20;
    (time < 18) ? printf("Good day.") : printf("Good evening.");
}