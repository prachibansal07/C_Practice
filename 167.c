/*
# QUESTION 7: Running Total Until the Limit
A person makes payments one by one. You are given a target limit `L`.
Keep accepting payment amounts and adding them to a running total until the total becomes greater than or equal to `L`.
Use an endless `for(;;)` loop and stop immediately using `break` when the running total reaches or exceeds the limit.
Report:
- The number of payments processed (including the last payment).
- The final running total.
### Input Format:
- First line: An integer `L`.
- Second line: A sequence of payment amounts.
### Output Format:
Print the number of payments processed and the final running total, separated by a space.
### Sample Input:
100
30 25 40 10 99
### Sample Output:
4 105
### Explanation:
The running total becomes:
- 30
- 55
- 95
- 105
Since 105 is greater than or equal to 100, the loop stops. The fifth payment (99) is not processed.
*/
#include<stdio.h>
int main()
{
    int limit,count=0,payment,total=0;
    scanf("%d",&limit);
    for(;;)
    {
        scanf("%d",&payment);
        total=total+payment;
        count++;
        if(total>=limit)
        break;
    }
   printf("%d %d",count,total); 
}