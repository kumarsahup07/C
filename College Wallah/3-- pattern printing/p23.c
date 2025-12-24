// enter any number 5
//     A
//    AB
//   ABC
//  ABCD
// ABCDE
#include<stdio.h>
int main()
{
    int n;
    printf("enter any number ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1 ; j<=n-i ; j++)
        {
            printf(" ");
        }
        for (int k=1; k<=i ; k++)
        {
            printf("%c",k+64);
        }
        printf("\n");
    }
    return 0;
}