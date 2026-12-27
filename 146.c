/*
Write a C program to:
1. Input two integers inside main().
2. Store them in global variables.
3. Create a function named sum() that takes no arguments.
4. The function should return the sum of the two global variables.
5. Print the returned sum in main().
*/
#include<stdio.h>
int a,b;
int sum()
{
    return a+b;
}
int main()
{
    scanf("%d %d",&a,&b);
    printf("The sum is %d",sum());
}