/*
# QUESTION 6: Steps to Reduce a Number to Zero
A number `n` is reduced to zero using two moves:
1. If the current number is even, divide it by 2 (a halving).
2. If the current number is odd, subtract 1 from it (a subtraction).
One move is applied per step.
Report:
- The total number of steps required to reach 0.
- The number of halvings.
- The number of subtractions.
### Input Format:
A single integer `n`.
### Output Format:
Print the total steps, number of halvings and number of subtractions, separated by single spaces.
### Sample Input 1:
14
### Sample Output 1:
6 3 3
### Explanation:
14 → 7 (halve) → 6 (subtract) → 3 (halve) → 2 (subtract) → 1 (halve) → 0 (subtract).
There are 6 steps, 3 halvings and 3 subtractions.
### Sample Input 2:
10
### Sample Output 2:
5 3 2
### Constraints:
0 ≤ n ≤ 1000000000000000000
*/
#include<stdio.h>
int main()
{
    long long n,halving=0,sub=0,count=0;
    scanf("%lld",&n);
    while(n!=0)
    {
        count++;
        if(n%2==0)
        {
            n=n/2;
            halving++;
        }
        else
        {
            n=n-1;
            sub++;
        }
    }
    printf("%d %d %d",count,halving,sub);
}