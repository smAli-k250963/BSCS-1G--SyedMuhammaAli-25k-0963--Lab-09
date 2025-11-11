#include <stdio.h>

float calculateRentalCost(int rentalDays, float kilometersDriven) {
    float baseRate = 40.0;
    float totalBaseCost = rentalDays * baseRate;
    float allowedKm = rentalDays * 100;
    float extraKm = 0.0, extraCost = 0.0, discount = 0.0, totalCost;

    if (kilometersDriven > allowedKm) {
        extraKm = kilometersDriven - allowedKm;
        extraCost = extraKm * 0.25;
    }

    totalCost = totalBaseCost + extraCost;

    if (rentalDays >= 7) {
        discount = totalCost * 0.10;
        totalCost -= discount;
    }

    printf("----- Rental Cost Breakdown -----\n");
    printf("Base Cost (%d days @ $40/day): $%.2f\n", rentalDays, totalBaseCost);
    printf("Extra Kilometers: %.2f km\n", extraKm);
    printf("Extra Cost: $%.2f\n", extraCost);
    printf("Discount: $%.2f\n", discount);
    printf("---------------------------------\n");

    return totalCost;
}

int main() {
    int days;
    float kmDriven;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter total kilometers driven: ");
    scanf("%f", &kmDriven);

    float finalCost = calculateRentalCost(days, kmDriven);

    printf("Final Rental Cost: $%.2f\n", finalCost);

    return 0;
}