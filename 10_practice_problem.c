/*Create a program to store information for n items with id, name, and price.
Then find and display the item with the highest price.*/
#include <stdio.h>
struct product
{
    int id;
    char name[30];
    float price;
};
void display(struct product p[], int n);
void display(struct product p[], int n)
{
    int max = 0;
    for (int i = 0; i < n; i++)
    {
        if (p[i].price > p[max].price)
        {
            max = i;
        }
    }
    printf("The highest Price product is %n");

    printf("The id of the product is %d\n", p[max].id);
    printf("The name of the product is %s\n", p[max].name);
    printf("The price of the product is %.2f\n", p[max].price);
}

int main()
{
    int n;
    printf("Enter the number Of item:\n ");
    scanf("%d", &n);

    struct product p[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the id of the product %d:", i + 1);
        scanf("%d", &p[i].id);
        printf("Enter the Name of the product %d:", i + 1);
        scanf("%s", &p[i].name);
        printf("Enter the Price of the Product %d", i + 1);
        scanf("%f", &p[i].price);
    }
    display(p, n);

    return 0;
}