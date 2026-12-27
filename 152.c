//Write a recursive function countDigits() that returns the number of digits in a positive integer
#include<stdio.h>
int count(int n)
{
    if(n==0)
    return 0;
    else
    return 1+count(n/10);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("Number of digits: %d",count(n));
}