//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

union book {
    long long isbn;
    char title[50];
    float price;
};

int main() {
    union book b;

    printf("Enter ISBN number: ");
    scanf("%lld", &b.isbn);
    printf("ISBN  : %lld\n", b.isbn);

    printf("\nEnter title: ");
    scanf("%s", b.title);
    printf("Title : %s\n", b.title);

    printf("\nEnter price: ");
    scanf("%f", &b.price);
    printf("Price : %.2f\n", b.price);

    printf("\nSize of union = %lu bytes\n", sizeof(b));

    return 0;
}
