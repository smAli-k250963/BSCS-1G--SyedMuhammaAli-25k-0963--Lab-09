#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    printf("Initial values: a=%d, b=%d, c=%d\n", a, b, c);
    
    int *temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    *p1 += 50;
    *p2 -= 100;
    *p3 *= 2;

    printf("After first modification: a=%d, b=%d, c=%d\n", a, b, c);

    p1 = &a;
    p2 = &b;
    p3 = &c;

    *p1 += *p2;
    *p2 = *p3 - 50;
    *p3 = *p1 * 2;

    printf("Final values: a=%d, b=%d, c=%d\n", a, b, c);

    return 0;
}