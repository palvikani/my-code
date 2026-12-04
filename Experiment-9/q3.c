//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>

struct product {
    int id;
    char name[50];
    float price;
};

int main() {
    struct product p[50], temp;
    int n, i, j;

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

    // sort products by name (alphabetical order)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(p[j].name, p[j + 1].name) > 0) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nProducts in alphabetical order:\n");
    printf("ID\tName\t\tPrice\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%-10s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
