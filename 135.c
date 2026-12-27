/*enter 2 strings and compare both strings*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[20],str2[20];
    printf("Enter first word: ");
    scanf("%s",str1);
    printf("Enter second word: ");
    scanf("%s",str2);
    if(strlen(str1)==strlen(str2))
    printf("Equal length\n");
    else 
    printf("Unequal Length\n");
    int res=strcmp(str1,str2);
    printf("%d",res);
}