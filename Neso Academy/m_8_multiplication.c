#include<stdio.h>

int main()
{
    int arows,acolumns;
    printf("enter row and columns of the matrix A: ");
    scanf("%d%d",&arows,&acolumns);
    int A[arows][acolumns];
    printf("Enter the elements of matrix a:\n");
    for(int i=0;i<arows;i++)
    {
        for(int j=0;j<acolumns;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }

    int brows,bcolumns;
    printf("enter row and columns of the matrix B: ");
    scanf("%d%d",&brows,&bcolumns);
    int B[brows][bcolumns];
    printf("Enter the elements of matrix a:\n");
    for(int i=0;i<brows;i++)
    {
        for(int j=0;j<bcolumns;j++)
        {
            scanf("%d",&B[i][j]);
        }
    }

    int product[arows][bcolumns],i,j,k;
    int sum = 0;
    if(acolumns!=brows)
    {
        printf("sorry we cannot multiply that matrix\n");
    }
    else
    {
            for(i =0; i<arows;i++)
            {
            for(j=0;j<bcolumns;j++)
            {
                for(k=0;k<brows;k++)
                {
                    sum+= A[i][k]*B[k][j]; 
                }
                product[i][j]=sum;
                sum= 0;
            }
            }
            printf("Resultant matrix is:\n");
            for(i=0;i<arows;i++)
            {
                for(j=0;j<bcolumns;j++)
                {
                    printf("%d ",product[i][j]);
                }
                printf("\n");
            }
    }
    
}