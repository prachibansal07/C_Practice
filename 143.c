/*
QUESTION 2: Electricity Distribution and Billing System

Write a C program to calculate the electricity bill of a consumer based on their monthly units consumed and consumer category.

INPUT:
1. Consumer category (1 = Residential, 2 = Commercial, 3 = Industrial)
2. Units consumed (integer)

TARIFF RULES:

1. RESIDENTIAL CONSUMERS:
   a) First 100 units: Rs. 2 per unit
   b) Next 100 units (101–200): Rs. 3 per unit
   c) Next 300 units (201–500): Rs. 5 per unit
   d) Above 500 units: Rs. 7 per unit

2. COMMERCIAL CONSUMERS:
   a) First 100 units: Rs. 4 per unit
   b) Next 200 units (101–300): Rs. 6 per unit
   c) Above 300 units: Rs. 8 per unit

3. INDUSTRIAL CONSUMERS:
   a) First 500 units: Rs. 5 per unit
   b) Next 500 units (501–1000): Rs. 7 per unit
   c) Above 1000 units: Rs. 10 per unit

ADDITIONAL CHARGES:

1. Fixed charge:
   Residential: Rs. 100
   Commercial: Rs. 250
   Industrial: Rs. 500

2. If total energy charge exceeds Rs. 2000, add a surcharge of 5% on the energy charge.

3. If total energy charge exceeds Rs. 5000, add a surcharge of 10% instead of 5%.

4. If the consumer is industrial and consumes more than 1500 units, give a rebate of 3% on the energy charge.

5. The surcharge and rebate must be calculated on the energy charge only, not on the fixed charge.

6. If both surcharge and rebate apply, calculate the surcharge first and then subtract the rebate.

VALIDATION:
1. Consumer category must be 1, 2, or 3.
2. Units consumed cannot be negative.
3. If units are 0, the consumer must pay only the fixed charge.
4. Invalid category or negative units must display "Invalid Input" and terminate the program.

OUTPUT:
Display:
- Energy charge
- Fixed charge
- Final bill amount

CONDITIONS:
- Use nested if-else statements.
- Do not use loops, functions, arrays, or switch-case.
- Use appropriate data types for monetary calculations.
- Do not calculate the bill using a single flat rate; apply the slab-wise tariff correctly.
*/
#include<stdio.h>
int main()
{
    int category,units;
    float bill,fixed;
    scanf("%d%d",&category,&units);
    if(category<1 || category>3 || units<0)
    {
        printf("Invalid Input");
        return 0;
    }
    else if(category==1)
    {
        if(units<=100)
        bill=2*units;
        else if(units<=200)
        bill=200+(units-100)*3;
        else if(units<=500)
        bill=500+(units-200)*5;
        else
        bill=2000+(units-500)*7;
    }
    else if(category==2)
    {
        if(units<=100)
        bill=4*units;
        else if(units<=300)
        bill=400+(units-100)*6;
        else
        bill=1600+(units-300)*8;
    }
    else if(category==3)
    {
        if(units<=500)
        bill=5*units;
        else if(units<=1000)
        bill=2500+(units-500)*7;
        else
        bill=6000+(units-1000)*10;
    }
    printf("Energy Charge:%.2f\n",bill);
    float surcharge=0,rebate=0;
    if(bill>5000)
    surcharge=0.10*bill;
    else if(bill>2000)
    surcharge=0.05*bill;
    if(category==3 && units>1500)
    rebate=0.03*bill;
    bill=bill+surcharge-rebate;
    if(category==1)
    fixed=100;
    else if(category==2)
    fixed=250;
    else if(category==3)
    fixed=500;
    printf("Fixed Charge:%.2f\n",fixed);
    printf("Final Bill:%.2f",bill+fixed);
}