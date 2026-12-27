/*
# QUESTION 9: Digit Parity Counter
Write a C program that accepts a non-negative integer `n` and counts:
1. The total number of digits.
2. The number of even digits.
3. The number of odd digits.
### Rules:
- Digit `0` is considered even.
- If `n = 0`, it must be counted as a one-digit number.
- Your program must process at least one digit.
### Input Format:
A single non-negative integer `n`.
### Output Format:
Print the total number of digits, even digits and odd digits, separated by single spaces.
### Sample Input 1:
5073018
### Sample Output 1:
7 3 4
### Sample Input 2:
0
### Sample Output 2:
1 1 0
*/
#include<stdio.h>
int main()
{
    int n,oddCount=0,evenCount=0,digit,count=0;
    scanf("%d",&n);
    while(n>0 || count==0)
    {
        digit=n%10;
        if(digit%2==0)
        evenCount++;
        else
        oddCount++;
        count++;
        n=n/10;
    }
    printf("%d %d %d",count,evenCount,oddCount);
}