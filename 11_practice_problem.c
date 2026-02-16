/*Implement a program that reads n integers and counts
 how many elements are divisible by 3 but not by 5*/
#include <stdio.h>

void show(int a[], int n);
void show(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 3 == 0 && arr[i] % 5 != 0)
        {
            count++;
        }
    }
    printf("The number of integer that are divisible by 3 and not by 5 are: %d", count);
}

int main()
{
    int n;
    printf("Enter the Number: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the Number to store in Array: ");
        scanf("%d", &arr[i]);
    }
    show(arr ,n);

    return 0;
}