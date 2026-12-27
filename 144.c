/*
Write a C program to:
- Input two integers in main().
- Pass both numbers to a function named greatest().
- The function should return the greater number.
- Print the returned value in main().
*/
#include<stdio.h>
int greatest(int x,int y)
{
    if(x>y)
        return x;
    else
        return y;
}
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    if(a==b)
        printf("The numbers are equal");
    else
        printf("%d is greater",greatest(a,b));
}
