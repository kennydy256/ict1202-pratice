#include <stdio.h>

int main(void)
{
    float num1, num2, result;
    int option;

    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f", &num2);

    printf("\nOPERATIONS AVAILABLE:\n");
    printf("1 - ADD\n");
    printf("2 - SUBTRACT\n");
    printf("3 - DIVIDE\n");
    printf("4 - MULTIPLY\n");

    printf("ENTER YOUR OPTION: ");
    scanf("%d", &option);

    if (option == 1)
    {
        result = num1 + num2;
    }
    else if (option == 2)
    {
        result = num1 - num2;
    }
    else if (option == 3)
    {
        if (num2 == 0)
        {
            printf("Cannot divide by zero.\n");
            return 1;
        }
        result = num1 / num2;
    }
    else if (option == 4)
    {
        result = num1 * num2;
    }
    else
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("RESULT: %.2f\n", result);

    return 0;
}
