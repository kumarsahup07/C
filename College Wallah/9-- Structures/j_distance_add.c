#include<stdio.h>
#include<string.h>
struct dist
{
    int km;
    int m;
}dist1,dist2,tdist;
void sum(struct dist dist1,struct dist dist2,struct dist tdist)
{
    tdist.km = dist1.km + dist2.km;
    tdist.m = dist1.m + dist2.m;
    if(tdist.m>=1000)
    {
        tdist.km = tdist.km + tdist.m/1000;
        tdist.m= tdist.m % 1000;
    }
    printf("sum of distance is %d km and %d m\n",tdist.km,tdist.m);
}
void main()
{
    puts("enter ditance1 in km:m");
    scanf("%d%d",&dist1.km,&dist1.m);
    printf("km = %d and m =%d\n",dist1.km,dist1.m);
    puts("enter ditance2 in km:m");
    scanf("%d%d",&dist2.km,&dist2.m);
    printf("km = %d and m =%d\n",dist2.km,dist2.m);
    sum(dist1,dist2,tdist);
}