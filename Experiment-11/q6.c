//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

struct student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    struct student s[50];
    struct student *p, *top;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Name: ");
        scanf("%s", (p + i)->name);

        printf("ID: ");
        scanf("%d", &(p + i)->id);

        printf("Percentage: ");
        scanf("%f", &(p + i)->percentage);
    }

    // assume first student has the highest percentage
    top = p;
    for (i = 1; i < n; i++) {
        if ((p + i)->percentage > top->percentage) {
            top = p + i;
        }
    }

    printf("\nStudent with the highest percentage:\n");
    printf("Name       : %s\n", top->name);
    printf("ID         : %d\n", top->id);
    printf("Percentage : %.2f\n", top->percentage);

    return 0;
}
