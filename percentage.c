#include <stdio.h>
int main()
{
    // Set the maximum possible score in the game to 500
    int maxScore = 500;

    // The actual score of the user
    int userScore = 423;

    /*Convert userScore to float to make sure that the division is accurate */
    float percentage = (float)userScore / maxScore * 100.0;

    // Print the percentage
    printf("User's percentage is %.5f", percentage);
    return 0;
}