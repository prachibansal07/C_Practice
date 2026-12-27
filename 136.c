/*
1. Take a string as input.
2. Print the string.
3. Print each character on a separate line using a loop.
*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10];
    int i;
    printf("Enter a string: ");
    scanf("%9s",str1);
    for(i=0;str1[i]!='\0';i++)
    {
        printf("%c\n",str1[i]);
    }
}