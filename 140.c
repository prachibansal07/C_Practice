/*
reverse the string inside the array, not just print it backwards
*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10],str2[10],str3[10];
    printf("Enter a word: ");
    scanf("%9s",str1);
    int i,len=strlen(str1);
    for(i=0;i<len;i++)
    {
        str2[i]=str1[i];
    }
    for(i=0;i<len;i++)
    {
        str1[i]=str2[len-i-1];
    }
    printf("%s",str1);
}