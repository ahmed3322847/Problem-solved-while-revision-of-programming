/*Create a 2-d array by taking input from the user. Write a display function to
print the content of this 2-d array on the screen.*/
#include <stdio.h>

int main()
{
    int arr[2][3];
    printf("Enter the number for array: ");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("The value store  in the array is %d  ", arr[i][j]);
        }
    }
    

    return 0;
}