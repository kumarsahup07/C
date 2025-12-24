//!     the basic form of declaring two dimensional array is:
//?     data_type name_of_array[x][y];
// x--> rows  and  y-->  columns
/*
method 1:   int a[2][3] = {1,2,3,4,5,6};
method 2:   int a[2][3] = {{1,2,3},{4,5,6}};
*/

//? to print 2-D  Array

#include<stdio.h>
int main()
{
    int a[2][3] = {{1,2,3},{4,5,6}};
    for(int i = 0; i<2 ; i++)
    {
        for(int j = 0; j<3 ; j++)
        {
            printf("%d ",a[i][j]);
        }
    }
}
