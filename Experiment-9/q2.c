//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

struct product {
    int id;
    char name[50];
    float price;
};

int searchProduct(struct product p[], int n, int searchId) {
    int i;
    for (i = 0; i < n; i++) {
        if (p[i].id == searchId) {
            return i;   // found, return its position
        }
    }
    return -1;          // not found
}

int main() {
    struct product p[50];
    int n, i, searchId, pos;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of product %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &p[i].id);

        printf("Name: ");
        scanf("%s", p[i].name);

        printf("Price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter product ID to search: ");
    scanf("%d", &searchId);

    pos = searchProduct(p, n, searchId);

    if (pos == -1) {
        printf("Product not found.\n");
    } else {
        printf("\nProduct found:\n");
        printf("Name  : %s\n", p[pos].name);
        printf("Price : %.2f\n", p[pos].price);
    }

    return 0;
}
