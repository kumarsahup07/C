#include<stdio.h>
int main()
{
    int arr[5][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16},{17,18,19,20}};
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<4;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    //! counting in array start with 0,1,2....
    printf("rectangle shape of column 1 and 2 wrt to that row\n");
    for(int i=0;i<5;i++)
    {
        for(int j=1;j<3;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("sum of (0,1) and (3,2) %d",arr[0][1]+arr[3][2]);
    printf("\n");
    int sum =0;
    printf("\n");
    for(int i=0;i<5;i++)
    {
        for(int j=1;j<3;j++)
        {
            sum+=arr[i][j];
        }
    }
    printf("sum of that rectangle shape of all elemnts is %d\n",sum);
    return 0;
}