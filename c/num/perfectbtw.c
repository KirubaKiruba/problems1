/*WAP in C to print and count perfect no b/w 2 to 502.*/
#include <stdio.h>

void main() {
    int num = 2, count = 0;

    while (num <= 502) {
        int sum = 0, i;

        // find sum
        for (i = 1; i <= num / 2; i++) {
            if (num % i == 0) {
                sum += i;
            }
        }

        if (sum == num) {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    printf("\nTotal Perfect Numbers = %d\n", count);
}

