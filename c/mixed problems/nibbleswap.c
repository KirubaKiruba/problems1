#include <stdio.h>

void main() {
    unsigned short k = 0xA5F0;

    printf("Before: ");
    for (int i = 15; i >= 0; i--) {
        printf("%d", (k >> i) & 1);
        if (i % 4 == 0) printf(" ");
    }
    printf("\n");

    // set 1st nibble
    k = k | 0x000F;

    // clear 2nd nibble by doing complement
    k = k & ~0x00F0;

    // toggle 0 -->1 and 1-->0 3rd nibble
    k = k ^ 0x0F00;

    printf("After : ");
    for (int i = 15; i >= 0; i--) {
        printf("%d", (k >> i) & 1);
        if (i % 4 == 0) printf(" ");
    }
    printf("\n");

    printf("Final hex = %04X\n", k);
}

