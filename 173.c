/*
Find a unique number in a given array where all the elements are being repeated twice wuth one value being unique{1,2,3,4,2,1,3}
*/
#include<stdio.h>
int main()
{
    int i,j,u,flag,arr[7]={1,2,3,4,2,1,3};
    for(i=0;i<=6;i++)
    {
        flag=0;
        for(j=0;j<=6;j++)
        {
            if(i!=j && arr[i]==arr[j])
            {
                flag=1;  
                break;
            }          
        }
        if(flag==0)
        {
            u=arr[i];
            break;
        }
    }
    printf("%d is the unique element",u);
}