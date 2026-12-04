//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

int *findMax(int *arr, int n) {
    int *max;
    int i;

    max = arr;
    for (i = 1; i < n; i++) {
        if (*(arr + i) > *max) {
            max = arr + i;
        }
    }
    return max;
}

int main() {
    int arr[100], n, i;
    int *result;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    result = findMax(arr, n);

    printf("Maximum number = %d\n", *result);

    return 0;
}
