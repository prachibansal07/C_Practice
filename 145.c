/*
Write a C program to:
- Input an integer in main().
- Pass it to a function named checkEvenOdd().
- The function should print whether the number is even or odd.
- The function should not return anything.
*/
#include<stdio.h>
void checkEvenOdd(int a)
{
    if(a%2==0)
    printf("%d is even",a);
    else
    printf("%d is odd",a);
}
int main()
{
    int n;
    scanf("%d",&n);
    checkEvenOdd(n);
}