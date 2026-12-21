#include <stdio.h>

int main (void)
{
    float num1, num2, sum, diff, product, quotient;
    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f",&num1);
    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f",&num2);
    printf("\nOPERATIONS AVAILABLE:");
    printf("\nENTER 1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTIIIPLY\n");
    printf("\nENTER YOUR OPTION:");
     scanf("%d", &option);
    if(option ==1)
        result = num1 + num2;
    else if (option == 2)
        result = num1 - num2;
    else if(optio == 3)
        result = num1 / num2;
    else if (option == 4)
        result = num1 * num2;
    else
        print("invalid input!");
        printf("RESULT:%if",result);
        return 0;
}
