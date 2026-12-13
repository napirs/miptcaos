#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void) {
    uint32_t x;
    if (scanf("%" SCNu32, &x) != 1) return 1;

    uint32_t r = ((x & 0x000000FFu) << 24) |
                 ((x & 0x0000FF00u) << 8)  |
                 ((x & 0x00FF0000u) >> 8)  |
                 ((x & 0xFF000000u) >> 24);

    printf("Decimal: %" PRIu32 "\n", r);
    printf("Hex: 0x%08" PRIX32 "\n", r);
    return 0;
}
