/*
Q13. Digit Sum Matches the Target
Given a range a to b and a target s, find how many numbers in the range have a digit sum exactly equal to s, and the smallest such number. If no number qualifies, print 0 NONE.

Input: Three integers a b s.
Output: Print the count and smallest qualifying number, separated by a space. If none qualifies, print 0 NONE.
Constraints: 1 <= a <= b <= 100000, 1 <= s <= 60

Sample Input:
1 100 10

Sample Output:
9 19
*/
#include<stdio.h>
int main()
{
    int i,num,sum,digit,smallestnum,a,b,s,flag=0,count=0;
    scanf("%d %d %d",&a,&b,&s);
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
        if(sum==s)
        {
            if(flag==0)
                smallestnum=i;
            flag=1;
            count++;
        }
    }
    if(flag==0)
    printf("0 NONE");
    else
    printf("%d %d",count,smallestnum);
}