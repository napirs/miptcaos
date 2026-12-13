#include <stdio.h>

int main(void) {
    unsigned char reg = 0;
    int cmd;

    while (scanf("%d", &cmd) == 1) {
        if (cmd == 0) break;

        if (cmd == 4) {
            for (int i = 7; i >= 0; i--) {
                putchar((reg & (1u << i)) ? '1' : '0');
            }
            putchar('\n');
        } else if (cmd == 1 || cmd == 2 || cmd == 3) {
            int n;
            if (scanf("%d", &n) != 1) break;

            if (cmd == 1) reg |= (unsigned char)(1u << n);
            else if (cmd == 2) reg &= (unsigned char)~(1u << n);
            else reg ^= (unsigned char)(1u << n);
        }
    }

    return 0;
}
