#include<stdio.h>
#include<string.h>
struct dist
{
    int feet;
    int inch;
}dist1,dist2,tdist;
void sum(struct dist dist1,struct dist dist2,struct dist tdist)
{
    tdist.feet = dist1.feet + dist2.feet;
    tdist.inch = dist1.inch + dist2.inch;
    if(tdist.inch>=12)
    {
        tdist.feet = tdist.feet + tdist.inch/12;
        tdist.inch= tdist.inch % 12;
    }
    printf("sum of distance is %d feet and %d inch\n",tdist.feet,tdist.inch);
}
void main()
{
    puts("enter ditance1 in feet:inch");
    scanf("%d%d",&dist1.feet,&dist1.inch);
    printf("feet = %d and inch =%d\n",dist1.feet,dist1.inch);
    puts("enter ditance2 in feet:inch");
    scanf("%d%d",&dist2.feet,&dist2.inch);
    printf("feet = %d and inch =%d\n",dist2.feet,dist2.inch);
    sum(dist1,dist2,tdist);
}