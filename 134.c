/*details of employees using structures*/
#include<stdio.h>
struct Employee {
    int id;
    char name[50];
    float salary;
};
int main() {
    struct Employee e[2];
    int i;
    for(i=0;i<2;i++) 
    {
        printf("Enter name,employee ID and salary:\n");
        scanf("%s %d %f",e[i].name,&e[i].id,&e[i].salary);
    }
    printf("\nEmployee Details:\n");
    for(i=0;i<2;i++)
    {
        printf("\nName: %s\nID: %d\nSalary: %.2f\n",e[i].name,e[i].id,e[i].salary);
    }
}