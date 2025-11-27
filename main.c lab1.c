#include <stdio.h>

int main(void) {
    double x, y;

    printf("Enter x: ");
    scanf("%lf", &x);

    if ((x > -10 && x <= -5) || (x > 5 && x <= 15)) {
        // y = x^3 - 6
        y = x * x * x - 6;
        printf("y = %.2f\n", y);
    } else if (x >= 25) {
        // y = 2x^3 - 3x + 2
        y = 2 * x * x * x - 3 * x + 2;
        printf("y = %.2f\n", y);
    } else {
        printf("Function is not defined for this x\n");
    }

    return 0;
}