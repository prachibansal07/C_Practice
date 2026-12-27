/*
Loan Eligibility Checker

Write a C program to determine whether an applicant is eligible
for a personal loan based on the following conditions:

1. The applicant must be between 21 and 60 years of age.
2. If the age requirement is satisfied, check the monthly income.
3. If the monthly income is Rs. 25,000 or more:
   a. If the credit score is 750 or above, the applicant is
      eligible for a loan of Rs. 5,00,000.
   b. If the credit score is between 650 and 749, the applicant
      is eligible for a loan of Rs. 2,00,000.
   c. If the credit score is below 650, the loan is rejected.
4. If the monthly income is between Rs. 15,000 and Rs. 24,999:
   a. The applicant is eligible for a loan of Rs. 1,00,000
      only if the credit score is 750 or above.
   b. Otherwise, the loan is rejected.
5. If the monthly income is below Rs. 15,000, the loan is
   rejected.
6. Display an appropriate message for applicants whose age,
   income, or credit score is invalid.

Accept age, monthly income, and credit score as input.

Use nested if-else statements. Do not use loops or functions.
*/
#include<stdio.h>
int main()
{
    int age,income,score,loan;
    scanf("%d %d %d",&age,&income,&score);
    if(age>=21 && age<=60)
        {
            if(income>=25000)
            {
                if(score>=750)
                {
                    loan=500000;
                }
                else if(score>650)
                {
                    loan=200000;
                }
                else
                {
                    printf("Rejected");
                    return 0;
                }
            }
            else if(income>15000)
            {
                if(score>=750)
                {
                    loan=100000;
                }
                else
                {
                    printf("Rejected");
                    return 0;
                }
            }
            else
            {
                printf("Rejected");
                return 0;
            }
        printf("Loan: %d",loan);
        }
    else
    {
        printf("Invalid");
    }
    return 0;
}