/*
Q12. Knockout Tournament
A tournament starts with n teams. In each round, teams are paired and each pair plays one match. Winners advance to the next round. If the number of teams is odd, one team gets a bye and advances without playing. Find the total number of rounds until one champion remains and the total number of matches played.

Input: One integer n.
Output: Print the number of rounds and total matches, separated by a space.
Constraints: 1 <= n <= 1000000000
Sample Input:
13
Sample Output:
4 12
*/
#include<stdio.h>
int main()
{
    long long n,round=0,match=0;
    scanf("%lld",&n);
    while(n>1)
    {
        round++;
        match=match+n/2;
        if(n%2==0)
        n=n/2;
        else
        n=n/2+1;
    }
    printf("%lld %lld",round,match);
}