/*
# QUESTION 10: Shuttle Runs
A shuttle has a capacity of `c` passengers. There are `n` passengers waiting. It makes repeated trips until everyone is transported.
Rules:
1. Each trip carries at most `c` passengers.
2. The shuttle must make at least one trip, even if `n = 0`.
Report: Total number of trips and passengers carried on the last trip.
Input: Two integers `c` and `n`.
Output: Print the number of trips and passengers on the last trip, separated by a space.
Sample Input:
10 23
Sample Output:
3 3
*/
#include<stdio.h>
int main()
{
    int c,n,count=0,passengers=0;
    scanf("%d %d",&c,&n);
    do{
        count++;
        passengers=n;
        if(n>c)
        n=n-c;
        else
        n=0;
    }
    while(n>0);
    printf("%d %d",count,passengers);
}