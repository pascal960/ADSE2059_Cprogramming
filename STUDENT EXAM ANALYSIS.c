/* C program that accepts students scores in an exam, calculates and displays the mean score and grade. */

#include <stdio.h> // Pre-processor directive with definitions for I/O functions

// main function begins program execution
int main()
{
    // Variables to be used in the program
    unsigned short numOfStudents, numOfSubject;
    unsigned short n, a; // looping variables

// Prompt the user for the number of students and subjects they'll be taking
printf("Please enter the number of students in the class:\n");
scanf("%hu", &numOfStudents);
printf("Please enter the number of subjects the students are taking:\n");
scanf("%hu",&numofSubjects);

// Single-dimension array to hold each student's total, avg/mean and grade
int total[numOfStudents];
float mean[numOfStudents];
char grade[numOfStudents];

// Two-dimensional array to hold the names of students, subjects and score per subject
char studentNames[numOfStudents][20], subjectNames[numOfSubjects][15];
char comment[numOfStudents][12]; // stores a comment e.g. "Excellent", "Good" & so on.
unsigned short studentScore[numOfStudents][numOfSubjects]; // Stores each student's score per subject

// Read in the students
 for(n=0;n<numOfstudens;n++)
 {
     printf("\nplease enter the name of stdent %hu->",n+1);
     scanf("%S",studentnames)


// Read in the subject names
for(n=0; n<numOfSubjects; n++)
{
    printf("Please enter the name of subject %d: ", n+1);
    scanf("%s", subjectNames);
}

// Read in each student's score per subject
for(n=0; n<numOfStudents; n++)
{
    // Initialise each student's score to 0 'zero'
     total[n]=0
     for(a=0;a<numOfstudents;a++
}
\\prompt the user
printf("\nPlease enter %s's score in %s ->", studentNames, subjectNames[a]);
scanf("%hu", &studentScore[a]);
total[n]+= studentScore[n][a]
{
// calculate each student's mean/avg. score
mean = total /(float)numOfSubjects;
// Get each student grade based on their mean score
if (mean>=70)
    grade = 'A';
else if (mean>=60)
    grade= 'B';
else if (mean>=50)
    grade = 'C';
else if (mean>=40)
    grade = 'D';
else
    grade = 'E';

// TODO: Assignment => use a switch case to assign the student a comment
// hint use a function from the <string.h> header file.
}// End of outer for loop

// Display the results
// Display the results
printf("\n%-12s", "Student Name" );
for(a = 0; a < subjectNames; a++)
printf("%-12s",subjectNames[a]);
printf("%-8s%-8s%-8s","Total", "Average", "Grade");
for(n = 0; n < numOfStudents; n++)
{
printf("\n%-12s", studentNames);
for(a = 0; a < subjectNames; a++)
{
printf(%-8hu "students score[n][a]");
}
 printf("%-8u %-8.2f %8c",total[n],mean[n],grade[n])
}
return 0;














