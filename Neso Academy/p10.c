//!         scanf(" %[^\n]s",str[i]);
//* it takes strings input with space example: priyanshu kr sahu
//* considering as string until enter not pressed
#include<stdio.h>
#include<string.h>
typedef struct stu {
    char name[33];
    int toal_marks;
    int cgpa;
}s;
int main()
{
    s a[3];
    int i;
    for(i=0;i<3;i++)
    {
        scanf(" %[^\n]s",a[i].name);
        scanf("%d",&a[i].toal_marks);
        scanf("%d",&a[i].cgpa);
    }
    printf("\n");
    for(i=0;i<3;i++)
    {
        printf("%s ",a[i].name);
        printf("%d ",a[i].toal_marks);
        printf("%d ",a[i].cgpa);
    }
}