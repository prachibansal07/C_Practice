/*
A calendar company needs to count the leap years between two years, including both years.
A year is a leap year if:
1. It is divisible by 400, OR
2. It is divisible by 4 but NOT by 100.
INPUT:
Two integers a and b.
OUTPUT:
Print the number of leap years between a and b.
SAMPLE INPUT:
1896 1912
SAMPLE OUTPUT:
4
*/
#include<stdio.h>
int main()
{
    int a,b,i,count=0;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++)
    {
        if( i%400==0 || (i%4==0 && i%100!=0))
        count++;
    }
    printf("%d",count);
}