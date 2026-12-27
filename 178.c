/*
Write a complete C program that accepts 5 integers in an array and finds both the largest and smallest elements.*/
#include<stdio.h>
#include<limits.h>
int main()
{
    int i,a[5];
    int max=INT_MIN;
    int min=INT_MAX;
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++)
    {
        if(a[i]>max)
        max=a[i];
        if(a[i]<min)
        min=a[i];
    }
    printf("Largest Number is : %d\n",max);
    printf("Smallest Number is : %d",min);
}
