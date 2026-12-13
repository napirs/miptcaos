#include <stdio.h>

int main(void) {
    unsigned long long addr, align;
    
    if (scanf("%llu %llu", &addr, &align) != 2) {
        return 1;
    }
    
    unsigned long long down = addr - (addr % align);

    unsigned long long up;
    if (addr % align == 0) {
        up = addr;
    } else {
        up = down + align;
    }

    int is_aligned = (addr % align == 0);

    printf("Aligned: %s\n", is_aligned ? "yes" : "no");
    printf("Down: %llu\n", down);
    printf("Up: %llu\n", up);
    
    return 0;
}
