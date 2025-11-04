#include <stdio.h>

void calculatetax(float gross, float *tax, float *net)
{
    if (gross <= 20000) {
        *tax = 0;
    }
    else if (gross <= 50000) {
        *tax = (gross - 20000) * 0.10;
    }
    else {
        *tax = (30000 * 0.10) + ((gross - 50000) * 0.20);
    }

    *net = gross - *tax;
}

int main()
{
    float gross, tax, net;

    printf("Enter gross income: ");
    scanf("%f", &gross);

    calculatetax(gross, &tax, &net);

    printf("Tax: %.2f\n", tax);
    printf("Net Income: %.2f\n", net);

    return 0;
}

