/ c program to demonstrate hoe to create,write and read from a file./*

//pre processor directives
#include  <stdio.h>
#include <string.h>
#include <stdlib.h>

//main fumction begins program execution
int main()
{
//varables to  be used in code
int n;//looping variable

/*character array to hold the complete/full path to the file we'll be working with */
char complete path[150]="";
/*character array to hold the file name and extension of the file we'll be working with*/
char FileName[20]="";
/*character array to hold the text to be entered /keyed in by the user and then written to the file*/
char usermessage [100]="";

//prompt the user for the message /text to be written to the file
printf("pls enter a mesage to be written to the file->\n");
fgets(user message ,sizeof(usermessage),stdin);

//remove the trailing\n &replace it with \0
userMessage[strcspn(usermessage,"\n")]='\0';


//file pointer t the file to be written and read
FILE*file2Writeread;
//path to the location of the file
srtcat(complete path,"C:\\Users\pkivuitu\\Documents\\adse_2509\\sem1\\02_programming\\files");

//prompt user for the name of the file to be created written and read from
printf("pls enter name of file to be created ->\n")
fget(file name,size of (file name,stdin);

// Remove the trailing \n & replace it with \0
fileName[strcspn(fileName, "\n")] = '\0';
//Join the path and the name of the file to be created
strcat(completePath, fileName);
// Add the extension '.txt' to make the file a text file
strcat(completePath, ".txt");
// Display the complete path to the user
printf("\nThe path to the file to be created is:%s\n", completePath);

// Create the file and open it in append mode
file2WriteRead = fopen(completePath, "a+");
/* Create the file if it doesn't exist, then write the the user's message to it and then finally display its contents
when the file pointer isn't null. */

if(file2Writeread!=NULL)

{

    //inform user that file has been succesfully created
    printf("the file \%s\'has been succesfully created or located.\n\n",file name);
    //write the user's message to the file
    printf("writing to the file....\npls wait\n");
    for (n=0;n<strlen(userMessage);n++);
    {
        fput userMessage[n,file2Writeread









        ]
    }
}
