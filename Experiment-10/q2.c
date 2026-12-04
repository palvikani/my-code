//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>

#define CURRENT_YEAR 2026

struct date {
    int dd, mm, yyyy;
};

union info {
    struct date birth;   // used for child
    int years;           // used for adult
    char msg[20];        // used for old person
};

struct person {
    char name[50];
    int age;
    union info u;
};

int main() {
    struct person p[10];
    int i, d, m, y;

    for (i = 0; i < 10; i++) {
        printf("\nEnter details of person %d\n", i + 1);

        printf("Name: ");
        scanf("%s", p[i].name);

        printf("Birth date (dd mm yyyy): ");
        scanf("%d %d %d", &d, &m, &y);

        p[i].age = CURRENT_YEAR - y;

        if (p[i].age <= 18) {
            p[i].u.birth.dd = d;
            p[i].u.birth.mm = m;
            p[i].u.birth.yyyy = y;
        } else if (p[i].age > 60) {
            strcpy(p[i].u.msg, "old person");
        } else {
            p[i].u.years = p[i].age;
        }
    }

    printf("\n---------------- PERSON DETAILS ----------------\n");
    for (i = 0; i < 10; i++) {
        printf("%-10s : ", p[i].name);

        if (p[i].age <= 18) {
            printf("%02d-%02d-%d\n", p[i].u.birth.dd, p[i].u.birth.mm, p[i].u.birth.yyyy);
        } else if (p[i].age > 60) {
            printf("%s\n", p[i].u.msg);
        } else {
            printf("%d years\n", p[i].u.years);
        }
    }

    return 0;
}
