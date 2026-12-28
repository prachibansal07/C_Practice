/*
Q17. Count Numbers with Even Digit Sum
Given two integers a and b, count how many numbers in the range [a, b] have an even digit sum.

Input: Two integers a and b.
Output: Print the count of numbers with an even digit sum.
Constraints: 1 <= a <= b <= 100000

Sample Input:
1 20

Sample Output:
10
*/
#include<stdio.h>
int main()
{
    int a,b,i,count=0,digit,sum,num;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++)
    {
        num=i;
        sum=0;
        while(num>0)
        {
            digit=num%10;
            sum=sum+digit;
            num=num/10;
        }
        if(sum%2==0)
        count++;
    }
    printf("%d",count);
}