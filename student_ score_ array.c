/* C program that accepts students' scores in an exam,
   then calculates and displays the mean score. */

#include <stdio.h> // pre-processor directive with definitions for I/O functions

// main function begins program execution
int main()
{
    // variables to be used in the program
    unsigned short score[5];   // array to hold 5 student scores (0–100)
    unsigned short n;          // looping variable
    float meanScore;           // variable to store the mean/average score
    unsigned int total = 0;    // accumulator for total score

    // prompt the user for the students' scores
    for (n = 0; n < 5; n++)
    {
        printf("Please enter the score for student %d: ", n + 1);
        scanf("%hu", &score[n]);
    }

    // calculate the total for the entire class
    for (n = 0; n < 5; n++)
    {
        total += score[n];
    }

    // calculate the mean/average score
    meanScore = total / 5.0;

    // display the mean/average score
    printf("\nThe mean score for the class is: %.2f\n", meanScore);

    return 0;
}
