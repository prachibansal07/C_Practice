/*
Write a C program to:using recursion
1. Input a positive integer n in main().
2. Create a recursive function named sumDigits().
3. The function should calculate and return the sum of all digits of n.
4. Print the result in main().
*/
#include<stdio.h>
int sumDigits(int n)
{
    if(n==0)
    return 0;
    else
    return (n%10)+sumDigits(n/10);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("The sum of the digits is %d",sumDigits(n));
}