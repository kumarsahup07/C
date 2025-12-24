// print all the odd number from 5 to 50.

#include<stdio.h>
int main()
{
    for(int i=5;i<=50;i=i+1)
    {
        if(i%2==0)
        {
            printf("%d ",i);
        }
    }
    return 0;
}

// OR
// for(int i=5;i<=50;i=i+2)
// {
//     printf("%d ",i);
// }