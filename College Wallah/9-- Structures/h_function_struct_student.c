#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct student
{
    int roll;
    char firstname[20];
    char lastname[20];
    char department[10];
    char course[22];
    int yearofjoin;
}student;
void input(student s){
puts("enter roll number");
scanf("%d",&s.roll);
puts("enter first name");
scanf("%s",s.firstname);
puts("enter lastname");
scanf("%s",s.lastname);
puts("department");
scanf("%s",s.department);
puts("course");
scanf("%s",s.course);
puts("year of joining");
scanf("%d",&s.yearofjoin);
return;
}
void compare(student s1,student s2,int n){
    {
        bool flag =1;
        char str[10]={s1.department};
        char sti[10]={s2.department};
        for (int i = 0; i < 3; i++)
        {
            if (str[i]!=sti[i])
            {
                flag =0;
            }
        }
        if(flag==1) puts("yes");
        else puts("no");
    }
}
void main()
{
    student s1,s2;
    input(s1);
    input(s2);
    int n = strlen(s1.department);
    compare( s1,s2,n);
}
