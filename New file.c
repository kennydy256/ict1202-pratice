#include <stdio.h>

int main (void)
{
    printf("ENTER YOUR MARKS:");
    scanf("%d",&marks);

    if(marks >= 50)
        printf("You have passed!");
    printf("congratulations!");
    }
else
{
    printf("You have failed!");
    printf("\nsorry, you have to retake!");
}
return 0;
}
