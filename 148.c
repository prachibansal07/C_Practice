/*
Write a program to:
1. Declare a function int square(int n); before main().
2. Input an integer in main().
3. Define square() after main().
4. Return the square of the number.
5. Print the result in main().
*/
#include<stdio.h>
int square(int n);
int main()
{
    int n;
    scanf("%d",&n);
    printf("The square is %d",square(n));
}
int square(int n)
{
    return n*n;
}