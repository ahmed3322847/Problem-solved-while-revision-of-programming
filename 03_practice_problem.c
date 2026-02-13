/*4. Repeat problem 3 for a general input provided by the user using scanf.
 */
#include <stdio.h>

int main()
{
    int table[10];
    int n;
    printf("Enter the value: ");
    scanf("%d",&n);
    for (int i = 0; i < 10; i++)
    {
        table[i] = (i+1)*n;
        printf("The %d X %d is %d",n , i+1 , table[i]);
    }

    return 0;
}