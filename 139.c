//Reverse a string without using any inbuilt string functions.
#include<stdio.h>
int main()
{
    char str[10];
    int i;
    printf("Enter a word: ");
    scanf("%9s",str);
    for(i=0;str[i]!='\0';i++);
    int len=i;
    for(i=len-1;i>=0;i--)
    {
        printf("%c",str[i]);
    }
}