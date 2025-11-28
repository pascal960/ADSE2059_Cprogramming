/* C program that demonstrates passing values to a function by reference to calculate the compount interest on a LOAN/DEPOSIT AMOUNT . */


#include <stdio.h> // Pre-processor directive/command
#include <math.h>

// Declare a function prototype/(function declaration) for the calc_compound interest function
void calc_compound_interst(float*ptrprincipal,float rate,unsigned short years);

//main function begins program execution
int main()
{
    // Variable(s) to be used in the program
    float principalamount,interestRate,initialAmount;
    unsigned short duration;

}//prompt the user for the principal amount
 printf("\nplease enter the principal/loan amount\n")
scanf("%f&principal amount")
initial amount =principal amount
{
   //prompt the user for the interest rate
   printf("\n please enter the interest rate:\n ")
   scanf(("%f,&interest rate");

//prompt the user for the duration in years
printf("\npls enter number of years the amount is to be deposited :\n")
scanf("%hu",&duration)




// Calculate the compound interest using function
calc_compound_interest(&principalAmount, interestRate, duration);
// Display the loan/deposit details

printf("\nLoan/Deposit Details");
printf("\n-------------------");
printf("\nInitial Amount: %7.2f", initialAmount);
printf("\nInterest rate: %2.2f%%", interestRate);
printf("\nDuration in years: %hu", duration);
printf("\n-------------------");
return 0;
// End of function main
//Function definition of the calc_compound_interest function
void calc_compound_interest (float *ptrPrincipal, float rate, unsigned short years)
// calculate the compound interest by modifying the principal directly
*ptrPrincipal = *ptrPrincipal;
// End of function squarer
