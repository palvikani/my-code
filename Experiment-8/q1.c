//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

/* function declaration */
int exp(int x, int y);

int main()
{
    int x, y, ans;

    printf("Enter base (x) and power (y): ");
    scanf("%d %d", &x, &y);

    ans = exp(x, y);

    printf("%d ^ %d = %d\n", x, y, ans);

    return 0;
}

/* recursive exponent: exp(x,y) = x * exp(x, y-1) */
int exp(int x, int y)
{
    if (y == 0)
        return 1;                /* base case: x^0 = 1 */
    return x * exp(x, y - 1);
}
