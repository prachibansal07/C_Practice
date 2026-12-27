/*
Find the smallest positive integer that is divisible by every number from 1 to N.
Use:
- An endless for(;;) loop to try candidates: 1, 2, 3, ...
- A nested loop to check whether the candidate is divisible by every number from 1 to N.
- Break when you find the answer.
INPUT:
A single integer N.
OUTPUT:
Print the smallest positive integer divisible by all numbers from 1 to N.
SAMPLE INPUT:
10
SAMPLE OUTPUT:
2520
*/
#include<stdio.h>
int main()
{
    int n,i,flag,t=1;
    scanf("%d",&n);
    for(;;)
    {
        flag=1;
        for(i=1;i<=n;i++)
        {
            if(t%i!=0)
            {
                flag=0;
                break;
            }
        }
        if(flag==1)
        break;
        t++;
    }
    printf("%d",t);
}
