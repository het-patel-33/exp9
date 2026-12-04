
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


#include <stdio.h>
#include <string.h>

struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[100], temp;
    int n, i, j;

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

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(p[j].name, p[j + 1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nProducts in alphabetical order:\n");
    printf("ID\tName\t\tPrice\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\t%-15s\t%.2f\n",
               p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
