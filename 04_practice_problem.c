/*5. Write a program containing a function which reverses the array passed to it. */
#include <stdio.h>
void reverse(int arr[], int n);
void reverse(int arr[], int n)
{
    int temp;
    for (int i = 0; i < n/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }
    
}

int main()
{
    int arr[] = {10, 11, 12, 13, 14, 15, 16};
    for (int i = 0; i < 7; i++)
    {
        printf("%d \n", arr[i]);
    }
    reverse(arr, 7);
    for (int i = 0; i < 6; i++)
    {
        printf("%d\n ", arr[i]);
    }

    return 0;
}