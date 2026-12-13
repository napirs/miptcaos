#include <stdio.h>
#include <limits.h>

int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 1;

    int overflow = 0;
    if (a > 0) {
        if (b > 0) {
            if (a > INT_MAX / b) overflow = 1;
        } else if (b < 0) {
            if (b < INT_MIN / a) overflow = 1;
        }
    } else if (a < 0) {
        if (b > 0) {
            if (a < INT_MIN / b) overflow = 1;
        } else if (b < 0) {
            if (a != 0 && b < INT_MAX / a) overflow = 1;
        }
    }

    if (overflow) {
        printf("Overflow\n");
    } else {
        printf("Product: %d\n", a * b);
    }
    return 0;
}
