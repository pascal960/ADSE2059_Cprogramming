/* C program that accepts a character from the user and checks whether it's a vowel. */

#include <stdio.h>
#include <ctype.h> // contains the definition for tolower() function

int main()
{
    // variable to be used
    char userletter;

    // prompt the user for a character
    printf("Please enter a character and I'll tell you if it's a vowel:\n");
    scanf("%c", &userletter);

    // convert the user's input to lowercase
    userletter = tolower(userletter);

    // check whether the user's letter is a vowel
    if (userletter == 'a' || userletter == 'e' || userletter == 'i' || userletter == 'o' || userletter == 'u')
        printf("\n%c is a vowel.\n", userletter);
    else
        printf("\n%c is not a vowel.\n", userletter);

    return 0;
}
