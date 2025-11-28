/* c program to demonstrate working with strings and various functions */

#include <stdio.h>
#include <string.h>

void main()
{
    // variable(s) to be used in program
    char myString[20];

    //Prompt the user to enter a string of their choice
    puts("please enter a brief message below:");

    //read in the string using fgets() and manually remove the \n using strcspn()
    fgets(myString, sizeof(myString), stdin);

    //remove the "\n" when "myString" is not null
    if (myString != NULL)
        myString[strcspn(myString, "\n")] = '\0';

    //display the string entered by the user
    printf("\nYou gave us:\n%s", myString);

    //other strings
    char str1[] = "Good";
    char str2[] = "Afternoon!";
    char *str3 = strcat(str1, "");
    str3 = strcat(str3, str2); // concentrate strings: "GoodAfternoon!"

    strcpy(str1, "Hello");
    strcpy(str2, "World");

    //display string 3
    printf("\n\'str3\' holds the value: \n%s", str3);

    // compare string1 and string2 using the strcmp() function
    if (strcmp(str1, str2) == 0)
        printf("\n\'%s\' is the same as \'%s\'", str1, str2);

    else if (strcmp(str1, str2) < 0)
        printf("\n\'%s\' is lexicographically less than \'%s\'", str1, str2);

    else
        printf("\n\'%s\' is lexicographically greater than \'%s\'", str1, str2);
        // Display the occurence of a character and string in a string using strchr() and strstr() repectively
char s4[] = "coffee";
printf("\nThe first 'f' in \"%s\" is stored in memory location/address %p.", s4, strchr(s4, 'f'));
char s5[] = "hamburger";

printf("\nThe first occurence of \"urge\" in \"%s\" is stored in memory location/address %p.",s5, strstr(s5, "urge"));








