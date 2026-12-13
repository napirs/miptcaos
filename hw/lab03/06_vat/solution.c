#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void) {
    uint64_t price;
    if (scanf("%" SCNu64, &price) != 1) return 1;

    uint64_t vat = (price * 20u + 50u) / 100u;
    uint64_t total = price + vat;

    printf("VAT: %" PRIu64 "\n", vat);
    printf("Total: %" PRIu64 "\n", total);
    return 0;
}
