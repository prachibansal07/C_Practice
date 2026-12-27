/*
A ball is dropped from a height of h metres.
After every landing, it rebounds to half the height it fell from. The rebound height is rounded down to a whole number.
The ball stops bouncing when the rebound height becomes 0.
Find:
1. Number of positive bounces.
2. Total distance travelled, including downward and upward movement.
INPUT:
A single integer h.
OUTPUT:
Print the number of bounces and total distance.
SAMPLE INPUT:
20
SAMPLE OUTPUT:
4 56
*/
#include<stdio.h>
int main()
{
    int h,distance,count=0;
    scanf("%d",&h);
    distance=h;
    while(h>0)
    {
        count++;
        h=h/2;
        distance=distance+2*h;
    }
    printf("%d %d",count-1,distance);
}