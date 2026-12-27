/*
Q-1. YEARS TO REACH A POPULATION TARGET
A town has p residents today. Every year the population grows by r percent of the current population.
The yearly increase is calculated using integer arithmetic:
(population * r) / 100
The fractional part is discarded.
Find how many years it takes for the population to become at least t, and the population on that day.
If the population is already at least t, the answer is 0 years.
INPUT:
Three integers: p r t
OUTPUT:
Print the number of years and the final population.
SAMPLE INPUT:
1000 10 1500
SAMPLE OUTPUT:
5 1610
*/
#include<stdio.h>
int main()
{
    int p,r,t,count;
    scanf("%d %d %d",&p,&r,&t);
    count=0;
    while(p<t)
    {
        p=p+((p*r)/100);
        count++;
    }
    printf("%d %d",count,p);
}