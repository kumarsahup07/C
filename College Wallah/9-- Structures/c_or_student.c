#include<stdio.h>
#include<string.h>
typedef struct student
{
    char name[56];
    int roll_no;
    char branch[10];
}student;
int main()
{
    student p,s,g;              //*p,s,g are variable of structure student
    p.roll_no=2330179;
    strcpy(p.name,"Priyanshu Kumar Sahu");
    strcpy(p.branch,"ECSc");

    s.roll_no=232059;
    strcpy(s.name,"Debopam Sriyam Mishra");
    strcpy(s.branch,"EE");

    g.roll_no=2330159;
    strcpy(g.name,"GK Prudhvi Raj");
    strcpy(g.branch,"ECSc");
    printf("%s is name having branch %s and roll number is %d\n",p.name,p.branch,p.roll_no);
    printf("%s is name having branch %s and roll number is %d\n",s.name,s.branch,s.roll_no);
    printf("%s is name having branch %s and roll number is %d\n",g.name,g.branch,g.roll_no);
    return 0;
}
