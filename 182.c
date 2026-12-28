/*
Q14. Perfect Number Count
Given two integers a and b, count how many perfect numbers exist in the range [a, b]. A perfect number is a number equal to the sum of its positive divisors excluding itself.

Input: Two integers a and b.
Output: Print the count of perfect numbers in the range.
Constraints: 1 <= a <= b <= 100000

Sample Input:
1 1000

Sample Output:
3
*/
#include<stdio.h>
int main()
{
    int a,b,i,j,sum,count=0;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++)
    {
        sum=0;
        for(j=1;j<=i/2;j++)
        {
            if(i%j==0)
            sum=sum+j;
        }
        if(sum==i)
        count++;
    }
    printf("%d",count);
}