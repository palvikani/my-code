//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int m1, m2, m3;
    int total;
};

int main() {
    struct Student s[10];
    int i, maxIndex = 0;

    // Input for 10 students
    for (i = 0; i < 10; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks of 3 subjects: ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if (s[i].total > s[maxIndex].total)
            maxIndex = i;
    }

    // Result table
    printf("\n------------------ RESULT TABLE ------------------\n");
    printf("%-5s %-15s %-5s %-5s %-5s %-6s\n", "ID", "Name", "M1", "M2", "M3", "Total");
    for (i = 0; i < 10; i++) {
        printf("%-5d %-15s %-5d %-5d %-5d %-6d\n",
               s[i].id, s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    // Highest total student
    printf("\n--- Student with Highest Total ---\n");
    printf("ID    : %d\n", s[maxIndex].id);
    printf("Name  : %s\n", s[maxIndex].name);
    printf("Marks : %d, %d, %d\n", s[maxIndex].m1, s[maxIndex].m2, s[maxIndex].m3);
    printf("Total : %d\n", s[maxIndex].total);

    return 0;
}
