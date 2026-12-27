/*wave pattern
1 2 3 
4 5 6
7 8 9

output:7 4 1 2 5 8 9 6 3
*/
#include<stdio.h>
int main()
{
    int i,j;
    int a[3][3];
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(j=0;j<3;j++)
    {
        if(j%2==0)
        {
            for(i=2;i>=0;i--)
            {
                printf("%d",a[i][j]);
            }
        }
        else
        {
            for(i=0;i<3;i++)
            {
                printf("%d",a[i][j]);
            }
        }
    }
}
