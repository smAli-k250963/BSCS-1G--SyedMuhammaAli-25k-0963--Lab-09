#include <stdio.h>

float calculateBill(float foodCost, int people) {
    float tax, tip, serviceCharge = 0.0, total;

    tax = foodCost * 0.08;

    if (foodCost > 50)
        tip = foodCost * 0.15;
    else
        tip = foodCost * 0.10;

    if (people > 6)
        serviceCharge = foodCost * 0.05;

    total = foodCost + tax + tip + serviceCharge;

    printf("----- Bill Breakdown -----\n");
    printf("Food Cost:       $%.2f\n", foodCost);
    printf("Tax (8%%):        $%.2f\n", tax);
    printf("Tip:             $%.2f\n", tip);
    printf("Service Charge:  $%.2f\n", serviceCharge);

    return total;
}

int main() {
    float foodCost;
    int people;

    printf("Enter total food cost ($): ");
    scanf("%f", &foodCost);

    printf("Enter number of people: ");
    scanf("%d", &people);

    float totalBill = calculateBill(foodCost, people);
    printf("Total Bill:      $%.2f\n", totalBill);

    return 0;
}