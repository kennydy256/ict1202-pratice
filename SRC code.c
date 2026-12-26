#include <stdio.h>

int main()
{
    int distance, luggage, tripFare, luggageFee, totalFare;

    printf("BODA-BODA FARE CALCULATOR\n");

    printf("Enter distance (1-60 KM): ");
    scanf("%d", &distance);

    printf("Enter luggage (1=Yes, 0=No): ");
    scanf("%d", &luggage);

    if (distance < 1 || distance > 60 || (luggage != 0 && luggage != 1))
    {
        printf("Invalid input! Please try again.\n");
    }
    else
    {
        tripFare = distance * 600;

        if (tripFare < 3000)
            tripFare = 3000;

        if (luggage == 1)
            luggageFee = 1500;
        else
            luggageFee = 0;

        totalFare = tripFare + luggageFee;

        printf("\n--- PAYMENT SLIP ---\n");
        printf("Distance: %d KM\n", distance);
        printf("Trip Fare: UGX %d\n", tripFare);
        printf("Luggage Fee: UGX %d\n", luggageFee);
        printf("Total Fare: UGX %d\n", totalFare);
    }

    return 0;
}
