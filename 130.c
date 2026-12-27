/*
*Student Marks Analysis System*
A college conducts an internal assessment examination in which students are evaluated out of 100 marks. The examination department wants to analyze the performance of students in a particular subject.
You are required to write a C program that accepts the number of students and their marks, stores the marks in a one-dimensional array, and performs the following operations:

*Requirements:*
1. Accept the total number of students.
2. Accept the marks obtained by each student.
3. Calculate and display the highest marks.
4. Calculate and display the lowest marks.
5. Calculate the average marks of the class.
6. Count the number of students who scored 40 or more marks (passed students).
*Input Format:*
- First line contains an integer N, representing the number of students.
- Second line contains N integers representing the marks of students.
*Output Format:*
Display:
- Highest marks
- Lowest marks
- Average marks (up to 2 decimal places)
- Number of passed students
*Constraints:*
- 1 ≤ N ≤ 100
- 0 ≤ Marks ≤ 100
*Sample Input:*
6
78 45 89 32 67 91
*Sample Output:*
Highest Marks: 91
Lowest Marks: 32
Average Marks: 67.00
Passed Students: 5
*/
#include<stdio.h>
int main()
{
    int n,i,l,s,sum;
    float avg;
    printf("Number of students: ");
    scanf("%d",&n);
    int marks[n];
    printf("Marks : ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&marks[i]);
    }
    l=marks[0];
    s=marks[0];
    sum=0;
    int count=0;
    for(i=0;i<n;i++)
    {
        if(marks[i]>l)
        l=marks[i];
        if(marks[i]<s)
        s=marks[i];
        sum=sum+marks[i];
        if(marks[i]>=40)
        count++;
    }
    avg=(float)sum/n;
    printf("Highest Marks: %d\n",l);
    printf("Lowest Marks: %d\n",s);
    printf("Average Marks: %.2f\n",avg);
    printf("Passed students: %d",count);
}
