#include <stdio.h>

int main()
{
    int num1, num2;
    int sum, diff, product, remainder, quotient;

    printf("ENTER FIRST NUMBER: ");
    scanf("%d", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;

    printf("\n--- RESULTS ---\n");

    printf("%d + %d = %d\n", num1, num2, sum);
    printf("%d - %d = %d\n", num1, num2, diff);
    printf("%d * %d = %d\n", num1, num2, product);

    if (num2 != 0)
    {
        quotient = num1 / num2;
        remainder = num1 % num2;

        printf("%d / %d = %d\n", num1, num2, quotient);
        printf("%d %% %d = %d\n", num1, num2, remainder);
    }
    else
    {
        printf("Division by zero is not allowed.\n");
    }

    return 0;
}
