#include<stdio.h>
#include<stdbool.h>
int main()
{
    int arr[] = {1,2,3,2,1,2,3,2,1};
    int size = sizeof(arr)/sizeof(arr[0]);
    bool flag = true;
    int i =0;
    int j =size-1;
    while (i<j)
    {
        if(arr[i]!=arr[j])
        {
            flag = false;
            break;
        }
        i++;
        j--;
    }
    if(flag==false)
    printf("not palindrome\n");
    else
    printf("palindrome");
    return 0;
}