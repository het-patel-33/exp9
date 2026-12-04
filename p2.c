
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


#include <stdio.h>

struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[100];
    int n, i, search, found = 0;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter product %d details:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &p[i].id);

        printf("Enter name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Enter price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter product ID to search: ");
    scanf("%d", &search);

    for (i = 0; i < n; i++)
    {
        if (p[i].id == search)
        {
            found = 1;

            printf("\nProduct found!\n");
            printf("ID: %d\n", p[i].id);
            printf("Name: %s\n", p[i].name);
            printf("Price: %.2f\n", p[i].price);

            break;
        }
    }

    if (found == 0)
    {
        printf("Product not found.");
    }

    return 0;
}
