/*
    1
   12
  123
 1234
12345
*/
#include<stdio.h>
int main()
{
    int n,i,j,count;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        count=1;
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(j=n-i+1;j<=n;j++)
        {
            printf("%d",count);
            count++;
        }
    printf("\n");
    }
}