/*
int a[2][3][3];
! this means 2 times 2-D array of 3*3 (rows*columns)
*/

/*
method 1 :  int a[2][2][3] = {1,2,3,4,5,6,7,8,9,10,11,12};
method 2 :  int a[2][2][3] = 
{
    {{1,2,3},{4,5,6},{7,8,9},{10,11,12}}
};
*/

//? to print 3-D array
#include<stdio.h>
int main()
{
    int a[2][2][3] = {1,2,3,4,5,6,7,8,9,10,11,12};
    for(int i = 0;i<2;i++)
    {
        for(int j = 0;j<2;j++)
        {
            for(int k=0;k<3;k++)
            {
                printf("%d ",a[i][j][k]);
            }
        }
    }
}