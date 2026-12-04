//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

/* function declarations */
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

int main()
{
    float a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("\n1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Result = %.2f\n", add(a, b));
            break;
        case 2:
            printf("Result = %.2f\n", subtract(a, b));
            break;
        case 3:
            printf("Result = %.2f\n", multiply(a, b));
            break;
        case 4:
            if (b == 0)
                printf("Division by zero is not possible!\n");
            else
                printf("Result = %.2f\n", divide(a, b));
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

/* function definitions */
float add(float a, float b)
{
    return a + b;
}

float subtract(float a, float b)
{
    return a - b;
}

float multiply(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    return a / b;
}
