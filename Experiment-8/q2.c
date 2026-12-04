//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

/* function declaration */
int dsum(int n);

int main()
{
    int n, ans;

    printf("Enter a number: ");
    scanf("%d", &n);

    ans = dsum(n);

    printf("Sum of digits of %d = %d\n", n, ans);

    return 0;
}

/* recursive sum of digits */
int dsum(int n)
{
    if (n == 0)
        return 0;                /* base case */
    return (n % 10) + dsum(n / 10);
}
