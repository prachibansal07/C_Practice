/*
Write a C program to:
1. Input a positive integer n in main().
2. Create a recursive function named factorial().
3. The function should calculate and return the factorial of n.
4. Print the result in main().
*/
#include<stdio.h>
int factorial(int n)
{
    if(n==1)
    return 1;
    else
    return (n*factorial(n-1));
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("The factorial of %d is %d",n,factorial(n));
}