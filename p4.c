
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


#include <stdio.h>

struct item
{
    char name[50];
    float price;
    int quantity;
};

void update(struct item *p, float newPrice, int newQuantity)
{
    p->price = newPrice;
    p->quantity = newQuantity;
}

int main()
{
    struct item x;
    float newPrice;
    int newQuantity;

    printf("Enter item name: ");
    scanf(" %[^\n]", x.name);

    printf("Enter item price: ");
    scanf("%f", &x.price);

    printf("Enter item quantity: ");
    scanf("%d", &x.quantity);

    printf("\nEnter updated price: ");
    scanf("%f", &newPrice);

    printf("Enter updated quantity: ");
    scanf("%d", &newQuantity);

    update(&x, newPrice, newQuantity);

    printf("\nUpdated item details:\n");
    printf("Name: %s\n", x.name);
    printf("Price: %.2f\n", x.price);
    printf("Quantity: %d\n", x.quantity);

    return 0;
}
