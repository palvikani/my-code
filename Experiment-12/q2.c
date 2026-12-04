//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, num, sum = 0;
    float avg;

    printf("How many numbers: ");
    scanf("%d", &n);

    // open file in write mode
    fp = fopen("numbers.txt", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);

    // open same file in read mode
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("\nNumbers read from file:\n");
    for (i = 0; i < n; i++) {
        fscanf(fp, "%d", &num);
        printf("%d ", num);
        sum = sum + num;
    }
    fclose(fp);

    avg = (float)sum / n;

    printf("\n\nSum     = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
