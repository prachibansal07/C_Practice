/*
QUESTION 1: NUMBER ANALYSIS

Write a C program that accepts an integer N and checks every number from 1 to N.

For each number:
1. Check whether the number is prime.
2. Calculate the sum of its digits.
3. Check whether the sum of its digits is also prime.
4. Print the number only if BOTH the number and its digit sum are prime.

Input:
Enter a positive integer N.

Example:

Input:
30

Output:
2 3 5 7 11 23 29

Explanation:
23 is prime, and its digit sum (2 + 3 = 5) is also prime.
29 is prime, and its digit sum (2 + 9 = 11) is also prime.

*/
#include<stdio.h>
int main()
{
    int n,i,j,k,temp,count,counter,digit,sum;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        count=0;
        for(j=1;j<=i;j++)
        {
            if(i%j==0)
            count++;
        }
        if(count==2)
        {
            temp=i;
            sum=0;
            while(temp>0)
            {
                digit=temp%10;
                sum=sum+digit;
                temp=temp/10;
            }
            counter=0;
            for(k=1;k<=sum;k++)
            {
                if(sum%k==0)
                counter++;
            }
            if(counter==2)
            printf("%d ",i);
        }
}
}
