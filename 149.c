/*
Write a C program to:
1. Input a number in main().
2. Pass it to a function named sumDigits().
3. The function should calculate the sum of its digits and return it.
4. Print the result in main().
*/
#include<stdio.h>
int sumDigits(int n)
{
    int digit=0,sum=0;
    while(n>0)
    {
        digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    return sum;
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("The sum of the digits is %d",sumDigits(n));
}