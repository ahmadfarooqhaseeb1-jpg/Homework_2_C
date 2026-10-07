#include <stdio.h>

int main(void)
{
    int num1, num2;
    char op;
    printf("Enter two numbers ");
    scanf("%d %d", &num1, &num2);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);

    if (op == '+')
    {
        printf("%d + %d = %d\n", num1, num2, num1 + num2);
    }
    else if (op == '-')
    {
        printf("%d - %d = %d\n", num1, num2, num1 - num2);
    }
    else if (op == '*')
    {
        printf("%d * %d = %d\n", num1, num2, num1 * num2);
    }
    else if (op == '/')
    {
        if (num2 != 0)
        {
            printf("%d / %d = %.2f\n", num1, num2, (float)num1 / num2);
        }
        else
        {
            printf("Error: Division by zero is not allowed.\n");
        }
    }
    else
    {
        printf("Error: Invalid operator.\n");
    }
    return 0;
}