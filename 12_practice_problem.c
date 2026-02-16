/*Write a program to read n numbers and replace each number with the sum of its digits.*/
#include <stdio.h>
void replace(int[], int n);
void replace(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int num = a[i];
        int sum = 0;
        while (num > 0)
        {
            sum = sum + (num % 10);
            num = num / 10;
        }
        a[i] = sum;
    }
}

int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of arr to store: ");
        scanf("%d", &arr[i]);
    }
    replace(arr, n);
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }

    return 0;
}