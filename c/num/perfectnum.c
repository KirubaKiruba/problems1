/*WAP in C to print 1st 2 perfect num from 3*/
#include <stdio.h>

void main() {
    int num = 3, count = 0;

    while (count < 2) {
        int sum = 0, i;

        // find sum of divisors
        for (i = 1; i <= num / 2; i++) {
            if (num % i == 0) {
                sum += i;
            }
        }

        // check perfect number
        if (sum == num) {
            printf("%d ", num);
            count++;
        }

        num++;
    }
}

