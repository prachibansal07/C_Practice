/*
Q15. Prime Number Count
Given two integers a and b, count how many prime numbers exist in the range [a, b]. A prime number is a number greater than 1 that has exactly two positive divisors: 1 and itself.

Input: Two integers a and b.
Output: Print the count of prime numbers in the range.
Constraints: 1 <= a <= b <= 100000

Sample Input:
1 20

Sample Output:
8
*/
#include<stdio.h>
int main()
{
    int a,b,i,j,check,count=0;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++)
    {
        check=0;
        for(j=1;j<=i;j++)
        {
            if(i%j==0)
            check++;
        }
        if(check==2)
        count++;
    }
    printf("%d",count);
}