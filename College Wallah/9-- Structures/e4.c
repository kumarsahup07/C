#include<stdio.h>
#include<string.h>
struct student{
    int roll;
    char name[23];
    char gender[1];
    float marks;
}s[11];
int main()
{
int i,n;
printf("\nEnter number of students:");
scanf("%d", &n);
for(i=0;i < n; i++)
{
printf("\n\nEnter student-%d data:\n",i+1);
printf("\nRoll Number:");
scanf("%d", &s[i].roll);
printf("\nName:");
scanf(" %[^\n]s",s[i].name);
printf("\nGender:");
scanf("%s", s[i].gender);
printf("\nMarks:");
scanf("%f", &s[i].marks);
}
printf("\nThe student details are\n");
printf("\nSl.No.\tRoll No.\tName\tGender\tMarks\n");
for(i=0; i < n; i++)
printf("\n%d\t%d\t\t%s\t%s\t%f", i+1, s[i].roll, s[i].name, s[i].gender, s[i].marks);
return 0;
}