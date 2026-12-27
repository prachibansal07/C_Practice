/*details to fill structure of 2 students*/
#include<stdio.h>
struct Student {
    char name[50];
    int rollno;
    float marks;
};

int main() {
    struct Student s[2];
    int i;

    for(i=0;i<2;i++) {
        printf("Enter name, roll no. and marks of student %d:\n",i+1);
        scanf("%s %d %f",s[i].name,&s[i].rollno,&s[i].marks);
    }

    printf("\nStudent Details:\n");
    for(i=0;i<2;i++) {
        printf("\nName: %s\nRoll No: %d\nMarks: %.2f\n",s[i].name,s[i].rollno,s[i].marks);
    }
}