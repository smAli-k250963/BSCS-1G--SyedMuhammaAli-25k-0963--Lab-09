#include <stdio.h>

int main() {
    int grid[3][4] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];
    int *row2 = &grid[1][0];

    printf("=== Pointer Grid Operations ===\n");

    printf("1. *ptr: %d\n", *ptr);

    printf("2. *(ptr + 5): %d\n", *(ptr + 5));

    printf("3. ptr[7]: %d\n", ptr[7]);

    printf("4. row2[2]: %d\n", row2[2]);

    printf("5. row2[-1]: %d\n", row2[-1]);

    printf("6. Numbers divisible by 3: ");
    for (int i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    }
    printf("\n");

    printf("7. Last element (*(&grid[0][0] + 11)): %d\n", *(&grid[0][0] + 11));

    return 0;
}