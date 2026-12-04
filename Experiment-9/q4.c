//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

struct item {
    char name[50];
    float price;
    int quantity;
};

struct item update(struct item it, float newPrice, int newQty) {
    it.price = newPrice;
    it.quantity = newQty;
    return it;
}

int main() {
    struct item i1;
    float newPrice;
    int newQty;

    printf("Enter item details\n");

    printf("Name: ");
    scanf("%s", i1.name);

    printf("Price: ");
    scanf("%f", &i1.price);

    printf("Quantity: ");
    scanf("%d", &i1.quantity);

    printf("\nEnter new price: ");
    scanf("%f", &newPrice);

    printf("Enter new quantity: ");
    scanf("%d", &newQty);

    i1 = update(i1, newPrice, newQty);

    printf("\nUpdated item details:\n");
    printf("Name     : %s\n", i1.name);
    printf("Price    : %.2f\n", i1.price);
    printf("Quantity : %d\n", i1.quantity);

    return 0;
}
