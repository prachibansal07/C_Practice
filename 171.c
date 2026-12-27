/*
# QUESTION 11: Sum and Product Pair
Given two integers `S` and `P`, find two positive integers `x` and `y` such that `x <= y`, `x + y = S` and `x * y = P`.
Use two nested loops to check possible pairs, increasing `x` and `y`. Stop both loops using a flag when the first valid pair is found.
If no pair exists, print `NOT FOUND`.
**Input:** Two integers `S` and `P`.
**Output:** Print `x y` or `NOT FOUND`.
**Sample Input:**
10 21
**Sample Output:**
3 7
*/
#include<stdio.h>
int main()
{
    int s,p,flag=0,x=1,y;
    scanf("%d %d",&s,&p);
    for(;x<=s-1;x++)
    {
        flag=0;
        y=x;
        for(;y<=s-1;y++)
        {
            if(x+y==s && x*y==p)
            {
                flag=1;
                break;
            }
        }
        if(flag==1)
        break;
    }
    if(flag==0)
    printf("NOT FOUND");
    else
    printf("%d %d",x,y);
    return 0;
}

