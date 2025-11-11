#include <stdio.h>

float calculateTotal(float orderAmount, float weight) {
    float shippingCost = 0.0;

    if (orderAmount > 100) {
        shippingCost = 0.0;
        printf("Free shipping applied.\n");
    } 
    else {
        if (weight < 2)
            shippingCost = 10.0;
        else if (weight <= 5)
            shippingCost = 15.0;
        else
            shippingCost = 20.0;

        printf("Shipping cost: $%.2f\n", shippingCost);
    }
    float totalCost = orderAmount + shippingCost;
    return totalCost;
}
int main() {
    float orderAmount, weight;

    printf("Enter order amount ($): ");
    scanf("%f", &orderAmount);

    printf("Enter package weight (kg): ");
    scanf("%f", &weight);

    float total = calculateTotal(orderAmount, weight);
    printf("Total cost including shipping: $%.2f\n", total);

    return 0;
}