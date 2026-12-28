/*
Q16. Numbers with Equal Digit Sum and Product
Given two integers a and b, count how many numbers in the range [a, b] have their digit sum equal to their digit product.
Input: Two integers a and b.
Output: Print the count of such numbers.
Constraints: 1 <= a <= b <= 100000
Sample Input:
1 100
Sample Output:
10
*/
#include<stdio.h>
int main()
{
    int a,b,i,digit,num,sum,product,count=0;
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++)
    {
        num=i;
        sum=0;
        product=1;
        while(num>0)
        {
            digit=num%10;
            sum=sum+digit;
            product=product*digit;
            num=num/10;
        }
        if(sum==product)
        count++;
    }
    printf("%d",count);
}