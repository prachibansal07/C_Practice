/*
Write a C program to:
1. Input two integers inside main().
2. Store them in global variables.
3. Create a function named sum() that takes no arguments and returns nothing.
4. The function should calculate and print their sum.
*/
#include<stdio.h>
int a,b;
void sum()
{
    printf("The sum is %d",a+b);
}
int main()
{
    scanf("%d %d",&a,&b);
    sum();
}