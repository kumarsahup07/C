#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *g,*x,k;
    g = (int *)malloc(sizeof(int));
    *g = 56;
    printf("%d\n",*g);
    printf ("Enter how many memory you want allocate:");
    scanf("%d",&k) ;
    printf("\n");
    x=(int *)calloc(k,sizeof(int));
    *x=22;
    *(x+3)=81;
    *(x+0)=7;
    printf ("%d %d %d",*x,*(x+2),*(x+3));
    x=(int *) realloc(x,9);
    *(x+7)=11;

    free(x);
    free(g);
    printf ("%d %d %d",*x,*(x+2),*(x+3));  
    //! here it not work because x is now cleared--> free(x);
}