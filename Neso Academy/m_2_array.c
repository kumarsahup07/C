/*
int arr[10]={1, 0, 0, 0, 0, 2, 3, 0, 0, 0};

We want:
- 1 in position 0
- 2 in position 5
- 3 in position 6


todo   int arr[10] = {[0] = 1, [5] = 2, [6] = 3};

This way of initialization is called designated
initialization.
And each number in the square brackets is said to be a
designator.
*/

/*
!   ADVANTAGES   1-->
No need to bother about the entries containing zeros.

?  int a[15]={1,0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0};

todo    int a[15] = {[0] = 1, [5] = 2};

!   2-->
No need to bother about the order at all.

todo    int a[15] = {[0] = 1, [5] = 2};

todo    int a[15] = {[5] = 2, [0] = 1};

!   BE CAREFUL.....
If the length of an array is 'n', then each designator must be between 0 and n-1.

todo    int a[5] = {[0] = 4, [4] = 78};

!       int a[5] = {[0] = 4, [5] = 78}; --> wrong approached
*/





/*
But, if there is a clash, then designated initializer will win.

!   int a[] = {1, 2, 3, [2] = 4, [6] = 45};
?    is equivalent to given below array
!   int a[]={1, 2, 4, 0, 0, 0, 45};
*/

/*
FINALLY, NO ONE CAN STOP YOU FROM DOING THIS:

!   int a[] = {1, 7, 5, [5] = 90, 6, [8] = 4};
?    is equivalent to given below array
!   int a[]={1, 7, 5, 0, 0, 90, 6, 0, 4};
*/
#include<stdio.h>
int main()
{ 
    int a[] = {1, 2, 3, [3] = 44, [5] = 45};
    for(int i=0;i<6;i++)
    {
        printf("%d ",a[i]);
    }
}