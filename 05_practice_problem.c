/*Write a program containing functions which counts the number of positive
integers in an array. */
#include <stdio.h>
int count_positive(int[], int n);
int count_positive(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, -1, 2, 3, 4, -5};
    for (int i = 0; i < 10; i++)
    {
        printf("%d \n", arr[i]);
    }
    printf("The number of positive number in array is %d \n", count_positive(arr, 10));

    return 0;
}