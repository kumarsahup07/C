// enter any number 5
//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA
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
        for(int q=1;q<=i;q++)
        {
            printf("%c",q+64);
        }
        int a=i-1;
        for (int k=1; k<=i-1 ; k++)
        {
            printf("%c",a+64);
            a--;
        }
        printf("\n");
    }
    return 0;
}