/*Problem: Find the Highest and Lowest Number in an Array

Write a C program that:

Takes an integer array from the user

Uses a function to find:

The largest number

The smallest number

The function must use pointers only (no array indexing like arr[i])*/
#include <stdio.h>
int max_in_array(int *ptr, int n);
int min_in_array(int *ptr, int n);
int max_in_array(int *ptr, int n)
{
    int max = *ptr;
    for (int i = 0; i < n; i++)
    {
        if (max < *ptr)
        {
            max = *ptr;
            
        }
        ptr++;
    }
    return max;
}
int min_in_array(int *ptr, int n)
{
    int min = *ptr;
    for (int i = 0; i < n; i++)
    {
        if (min > *ptr)
        {
            min = *ptr;
            
        }
        ptr++;
    }
    return min;
}

int main()
{
    int arr[5];
    int *ptr = arr;
    printf("Enter the Number For Array");
    for (int i = 0; i <= 4; i++)
    {
        scanf("%d", &arr[i]);
    }
    int largest = max_in_array(arr, 5);
    printf("THe largest number is %d", largest);
    int smallest = min_in_array(arr, 5);
    printf("THe Smallest number is %d", smallest);
    return 0;
}