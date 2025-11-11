#include <stdio.h>

float determineStanding(float m1, float m2, float m3) {
    float average = (m1 + m2 + m3) / 3.0;

    if (average >= 50 && m1 >= 40 && m2 >= 40 && m3 >= 40) {
        printf("Result: PASS\n");
    } else {
        printf("Result: FAIL\nReason: ");
        if (average < 50)
            printf("Average below 50 (%.2f)\n", average);
        else {
            if (m1 < 40) printf("Subject 1 below 40 (%.2f)\n", m1);
            if (m2 < 40) printf("Subject 2 below 40 (%.2f)\n", m2);
            if (m3 < 40) printf("Subject 3 below 40 (%.2f)\n", m3);
        }
    }

    return average;
}

int main() {
    float m1, m2, m3;

    printf("Enter marks for 3 subjects (0-100): ");
    scanf("%f %f %f", &m1, &m2, &m3);

    float avg = determineStanding(m1, m2, m3);
    printf("Average Marks: %.2f\n", avg);

    return 0;
}