//reversing an array
#include<stdio.h>
int main()
{
    int arr[5],i,t,j;
    for(i=0;i<=4;i++)
    {
        scanf("%d",&arr[i]);
    }
    i=0;
    j=4;
    while(i<j)//or use a for loop for(i=0,j=4;i<=j;i++,j--)
    {
        t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
        i++;
        j--;
    }
    for(i=0;i<=4;i++)
    {
        printf("%d ",arr[i]);
    }
}