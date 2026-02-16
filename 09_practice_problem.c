/*Write a program to take n numbers from the user and rearrange them
so that all even numbers appear before all odd numbers, preserving their original order.*/
#include <stdio.h>
void display(int arr[], int n);
void display(int arr[], int n)
{
    int even;
    int odd;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even = arr[i];
            printf("%d ", even);
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 != 0)
        {
            odd = arr[i];
            printf("%d", odd);
        }
        
    }
}

int main()
{

    int n;

    printf("Enter the Number you want array of it : ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the number to stor in the array: ");
        scanf("%d", &arr[i]);
    }
    display(arr, n);

    return 0;
}