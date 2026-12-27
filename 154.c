/*

QUESTION 1: SMART WATER TANK MANAGEMENT SYSTEM

Write a C program to manage a water tank using user-defined functions and global variables.

Requirements:

1. Declare two global variables:
   - waterLevel: Stores the current amount of water in the tank.
   - maxLevel: Stores the maximum capacity of the tank.

2. Create the following user-defined functions:

   Function 1:
   int fillTank(int amount);

   - If adding water exceeds the tank capacity, return -1.
   - Otherwise, add the given amount to waterLevel and return 1.

   Function 2:
   int useWater(int amount);

   - If insufficient water is available, return 0.
   - Otherwise, subtract the given amount from waterLevel and return 1.

3. In main():

   - Input the maximum tank capacity and initial water level.
   - Input the number of operations.
   - For each operation, input a character:
       'F' for filling the tank.
       'U' for using water.
   - Also input the amount of water involved in each operation.
   - Call the appropriate function.
   - Count the number of successful and rejected operations.

4. Display:
   - Final water level.
   - Number of successful operations.
   - Number of rejected operations.

INPUT FORMAT:

First line: Maximum tank capacity.
Second line: Initial water level.
Third line: Number of operations.
Next N lines: Operation character followed by amount.

SAMPLE INPUT:

1000
500
5
F 200
U 300
F 400
U 900
F 100

EXPECTED OUTPUT:

Final Water Level: 900
Successful Operations: 4
Rejected Operations: 1

CONSTRAINTS:

- All amounts are positive integers.
- Initial water level will not exceed maximum tank capacity.
*/
#include<stdio.h>
int waterLevel,maxLevel;
int fillTank(int amount)
{
    if(maxLevel-waterLevel>=amount)
    {
        waterLevel+=amount;
        return 1;
    }
    else 
    return -1;
}
int useWater(int amount)
{
    if(waterLevel>=amount)
    {
        waterLevel-=amount;
        return 1;
    }
    else
    return 0;
}
int main()
{
    int i,n,amount,rej=0,suc=0,status;
    char operation;
    scanf("%d %d %d",&maxLevel,&waterLevel,&n);
    for(i=1;i<=n;i++)
    {
        scanf(" %c %d",&operation,&amount);
        if(operation=='F')
        {
            status=fillTank(amount);
            if(status==1)
            suc++;
            else
            rej++;
        }
        else
        {
            status=useWater(amount);
            if(status==1)
            suc++;
            else
            rej++;
        }
    }
    printf("Final Water Level: %d\n",waterLevel);
    printf("Successful Operations: %d\n",suc);
    printf("Rejected Operations: %d",rej);
}
