#include <stdio.h>

float rentalCost(int days, int km)
{
    float baseRate = days * 40;   
    float extraMileage = 0;       

  
    int allowedKm = days * 100;

    if (km > allowedKm) {
        extraMileage = (km - allowedKm) * 0.25;
    }

    float total = baseRate + extraMileage;

   
    if (days >= 7) {
        total = total - (0.10 * total);
    }

    return total;
}

int main()
{
    int days, km;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter total kilometers driven: ");
    scanf("%d", &km);

    float finalCost = rentalCost(days, km);

    printf("Final Rental Cost: $%.2f\n", finalCost);

    return 0;
}

