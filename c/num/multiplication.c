/*WAP in C to print multiplication table from 2 to 9*/
#include <stdio.h>

void main() {
    int i, j;

    for (i = 2; i <= 9; i++) {
        printf("Multiplication Table of %d:\n", i);

        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }

        printf("\n"); 
    }
}

