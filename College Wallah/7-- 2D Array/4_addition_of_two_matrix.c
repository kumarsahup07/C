#include<stdio.h>
int main()
{
int arr[4][2]={{76,80},{88,82},{82,91},{71,98}};
int brr[4][2]={{23,54},{33,66},{78,44},{43,56}};
int crr[4][3];
for(int i=0;i<4;i++)
{
    for(int j=0;j<2;j++)
    {
        crr[i][j]=arr[i][j]+brr[i][j];
        printf("%d ",crr[i][j]);
    }
    printf("\n");
}
return 0;
}