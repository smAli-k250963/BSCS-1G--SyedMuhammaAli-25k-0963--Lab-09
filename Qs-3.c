#include <stdio.h>

int analyzeTemperature(float tempC) {
    int code;
    
    if (tempC > 35) {
        code = 1;
        printf("Alert Code %d: HEAT ALERT\n", code);
    } 
    else if (tempC < 10) {
        code = 2;
        printf("Alert Code %d: COLD ALERT\n", code);
    } 
    else if (tempC >= 15 && tempC <= 25) {
        code = 3;
        printf("Alert Code %d: COMFORT ZONE\n", code);
    } 
    else {
        code = 4;
        printf("Alert Code %d: NORMAL CONDITIONS\n", code);
    }

    return code;
}

int main() {
    float temperature;

    printf("Enter current room temperature (°C): ");
    scanf("%f", &temperature);

    int alertCode = analyzeTemperature(temperature);
    printf("Returned Code: %d\n", alertCode);

    return 0;
}