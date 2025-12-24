#include<stdio.h>
#include<stdbool.h>
int main()
{
    int arr[] = {1,2,3,2,1,2,3,2,1};
    int size = sizeof(arr)/sizeof(arr[0]);
    bool flag = false;
    for(int i = 0; i<size; i++)
    {
        if(arr[i]!=arr[size-1-i])
        {
            flag = true;
            break;
        }
    }
    if(flag==true)
    {
        printf("not palindrome");
    }
    else
    printf("palindrome");
    return 0;
}