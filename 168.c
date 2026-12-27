/*
# QUESTION 8: Modular Power by Repeated Multiplication
Write a C program to calculate:
`(b^e) % m`
Do not use the `pow()` function or any other library function for exponentiation.
Instead:
1. Start with a result of 1.
2. Multiply the result by `b`, one step at a time.
3. After every multiplication, calculate the remainder using `% m`.
4. Repeat this process exactly `e` times.
### Input Format:
Three integers `b`, `e` and `m`.
### Output Format:
Print the calculated result.
### Sample Input 1:
2 10 1000
### Sample Output 1:
24
### Sample Input 2:
5 3 13
### Sample Output 2:
8
### Note:
If `e = 0`, the answer should be `1 % m`.
*/
#include<stdio.h>
int main()
{
    int i,b,e,m,result=1;
    scanf("%d %d %d",&b,&e,&m);
    for(i=1;i<=e;i++)
    {
        result=(b*result)%m;
    }
    printf("%d",result);
}