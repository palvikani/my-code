//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

void calculate(float p, float r, int n);   /* declaration */

int main()
{
    float p, r, total;
    int n;

    printf("Enter principal amount (p): ");
    scanf("%f", &p);

    printf("Enter rate of interest (r, e.g. 0.05 for 5%%): ");
    scanf("%f", &r);

    printf("Enter number of periods (n): ");
    scanf("%d", &n);

    calculate(p, r, n);             /* call */

    return 0;
}
/* definition */
void calculate(float p, float r, int n)
{
    float total_amount = p;
    int i;

    for (i = 1; i <= n; i++)
        total_amount = total_amount * (1 + r);

    printf("Total amount = %.2f\n",total_amount);
}
