/*
*Smart Warehouse Matrix Analysis*
A logistics company manages the storage of products in a warehouse divided into multiple sections. Each section contains a certain number of product units. The warehouse manager maintains this information in a matrix, where each row represents a warehouse section and each column represents a product category.
The company wants to analyze the product distribution across the warehouse and identify sections with the highest and lowest stock quantities.

You are required to write a C program using a two-dimensional array to perform the following operations.

*Requirements:*
1. Accept the number of warehouse sections (rows) and product categories (columns).
2. Accept the stock quantities of each product category in every warehouse section.
3. Calculate and display the total stock available in each warehouse section (row-wise sum).
4. Calculate and display the total stock available for each product category (column-wise sum).
5. Identify the warehouse section having the highest total stock.
6. Calculate and display the grand total stock available in the warehouse.
*Input Format:*
- First line contains two integers R and C, representing the number of warehouse sections and product categories.
- Next R lines contain C integers representing the stock quantities.
*Output Format:*
- Display the total stock of each warehouse section.
- Display the total stock of each product category.
- Display the warehouse section number with the highest total stock.
- Display the grand total stock.
*Constraints:*
- 1 ≤ R ≤ 50
- 1 ≤ C ≤ 50
- 0 ≤ Stock quantity ≤ 10000
*Sample Input*
3 3
10 20 30
15 25 35
40 10 20

*Sample Output*
Section 1 Total Stock: 60
Section 2 Total Stock: 75
Section 3 Total Stock: 70

Category 1 Total Stock: 65
Category 2 Total Stock: 55
Category 3 Total Stock: 85

Highest Stock Section: 2
Grand Total Stock: 205
*/
#include<stdio.h>
int main()
{
    int m,n,i,j,ws,pc,x,total=0,index;
    printf("Number of warehouse sections and product categories: ");
    scanf("%d %d",&m,&n);
    int a[m][n];
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    x=a[m][n];
    for(i=0;i<n;i++)
    {
        ws=0;
        for(j=0;j<n;j++)
        {
            ws=ws+a[i][j];
            if(x<a[i][j])
            {
                x=a[i][j];
                index=i;
            }
            total=total+a[i][j];
        }
        printf("Section %d Total stock: %d\n",i+1,ws);
    }
    printf("\n");
    for(j=0;j<n;j++)
    {
        pc=0;
        for(i=0;i<n;i++)
        {
            pc=pc+a[i][j];
        }
        printf("Section %d Total stock: %d\n",j+1,pc);
    }
    printf("\n");
    printf("Highest stock Section: %d\n",index);
    printf("Grand total Stock: %d",total);
}