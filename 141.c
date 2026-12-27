/*
Method-2:reverse the string inside the array, not just print it backwards
*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10];
    printf("Enter a word: ");
    scanf("%9s",str1);
    int temp,i=0,len=strlen(str1);
    int j=len-1;
    while(i<j)
    {
        temp=str1[i];
        str1[i]=str1[j];
        str1[j]=temp;
        i++;
        j--;
    }
    printf("%s",str1);
}