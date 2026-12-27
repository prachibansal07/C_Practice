/*
Cross of Stars
Write a C program to accept an odd integer N and print the following pattern using nested loops.
Sample Input: 5
Sample Output:
*   *
 * *
  *
 * *
*   *
*/
#include<stdio.h>
int main()
{
    int i,j,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(j==i || j==(n-i+1))
            printf("%d",i);
            else
            printf(" ");
        }
        printf("\n");
    }
}