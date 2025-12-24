// enter any number 5
//     A
//    ABC
//   ABCDE
//  ABCDEFG
// ABCDEFGHI
#include<stdio.h>
int main()
{
    int n,a=1;
    printf("enter any number ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1 ; j<=n-i ; j++)
        {
            printf(" ");
        }
        for (int k=1; k<=a ; k++)
        {
            printf("%c",k+64);
        }
        a=a+2;
        printf("\n");
    }
    return 0;
}