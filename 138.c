/*
Count vowels, consonants and digits in a string.Dont use inbuilt functions
*/
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10];
    int i,vowel=0,consonant=0,digit=0;
    printf("Enter a string: ");
    scanf("%9s",str1);
    for(i=0;str1[i] != '\0';i++)
    {
        if(str1[i]=='a'|| str1[i]=='e'||str1[i]=='i'||str1[i]=='o'||str1[i]=='u'||str1[i]=='A'||str1[i]=='E'||str1[i]=='I'||str1[i]=='O'||str1[i]=='U')
            vowel++;
        else if ((str1[i]>='a'&&str1[i]<='z')||(str1[i]>='A'&&str1[i]<='Z'))
            consonant++;
        else if(str1[i]>='0' && str1[i]<='9')
            digit++;
    }
    printf("The number of vowels is %d\n",vowel);
    printf("The number of consonants is %d\n",consonant);
    printf("The number of digits is %d",digit);
}