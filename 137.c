//Count vowels in a string
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10];
    int i,count=0;
    printf("Enter a word: ");
    scanf("%9s",str1);
    int len=strlen(str1);
    for(i=0;i<len;i++)
    {
        if(str1[i]=='a'|| str1[i]=='e'||str1[i]=='i'||str1[i]=='o'||str1[i]=='u'||str1[i]=='A'||str1[i]=='E'||str1[i]=='I'||str1[i]=='O'||str1[i]=='U')
            count++;
    }
    printf("The number of vowels is %d",count);
}