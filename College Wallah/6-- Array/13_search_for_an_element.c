#include<stdio.h>
#include<stdbool.h>
int main()
{
    int arr[]={10,42,52,61,17,18,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    int x = 111;
    bool flag = false;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            flag = true;
            break;
        }
    }
    if(flag == true)
    {
        printf("exists");
    }
    else printf("does not exists");
    return 0;
}