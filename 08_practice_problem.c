/*Challenge: Find the Second Largest Number in an Array

Write a C program that finds the second largest number using pointers only.*/
#include <stdio.h>
int second_max_number(int *ptr, int n);
int second_max_number(int *ptr, int n)
{
    int largest = *ptr;
    int second_largest = *ptr + 1;
    for (int i = 0; i < n; i++)
    {
        if (second_largest < *ptr && largest != *ptr)
        {
            second_largest = *ptr + 1;
        }
        ptr++;
    }
    return second_largest;
}

int main()
{
    int arr[5];
    int *ptr = arr;
    printf("Enter the value to store in array");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    int second_largest = second_max_number(arr, 5);
    printf("%d", second_largest);

    return 0;
}