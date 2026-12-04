//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

int main() {
    int a[10][10];
    int *p;
    int r, c, i, j;
    int symmetric = 1;

    printf("Enter number of rows: ");
    scanf("%d", &r);
    printf("Enter number of columns: ");
    scanf("%d", &c);

    // symmetry is only defined for a square matrix
    if (r != c) {
        printf("The matrix is not square, so it cannot be checked for symmetry.\n");
        return 0;
    }

    p = &a[0][0];

    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r * c; i++) {
        scanf("%d", p + i);
    }

    // compare element [i][j] with element [j][i]
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (*(p + i * c + j) != *(p + j * c + i)) {
                symmetric = 0;
            }
        }
    }

    if (symmetric == 1) {
        printf("The matrix is symmetric.\n");
    } else {
        printf("The matrix is not symmetric.\n");
    }

    return 0;
}
