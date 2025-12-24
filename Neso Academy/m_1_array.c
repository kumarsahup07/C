/*
What if number of elements are lesser than the length specified?
int arr[10] = {45, 6, 2, 78, 5, 6};

The remaining locations of the array are filled by value O.
! int arr[10]={45, 6, 2, 78, 5, 6, 0, 0, 0, 0};
*/


/*
Why not int arr[10] = {};

Because, this is illegal.
You must have to specify at least 1 element. It cannot be completely empty.
and it is also illegal to add more elements than the length of an array.

For example:
int arr[5]={1, 2, 3, 4, 5, 6};
*/

/*
!   If the number of elements are lesser than the length of the array than
!   the rest of the locations are automatically filled by value O.
!    Easy way to initialize an array with all zeros is given by:

!    int arr[10] = {0};

!    At the time of initialization, never leave these flower brackets { } empty
!    and also never exceed the limit of number of elements specified by the
!    length of an array.

!    int arr[5] = {};        --> wrong approached

!    int arr[5] = {1,2,3,4,5,6};       --> wrong approached

*/
