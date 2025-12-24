//wap to give grades to a student.

#include<stdio.h>
int main()
{
    int grades;
    printf("enter your total marks\n");
    scanf("%d",&grades);
    if(grades<30)
    {
        printf("C\n");
    }
    else if (grades>=30 && grades<=60)
    {
        printf("B\n");
    }
    else if (grades>=61 && grades<=80)
    {
        printf("A\n");
    }
    else
    {
        printf("A+\n");
    }
    return 0;
}