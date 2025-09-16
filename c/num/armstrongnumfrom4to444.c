/*WAP in C to print alternative armstrong number
b/w 4 to 444 using while loop. */
#include <stdio.h>

void main() {
    int num = 4, count = 0;

    while (num <= 444) {
        int temp = num, digit, sum = 0, n = 0;

        // count digits
        int t = temp;
        while (t > 0) {
            n++;
            t /= 10;
        }

        // calculate Armstrong sum
        for (t = temp; t > 0; t /= 10) {
            digit = t % 10;

            // compute digit^n manually
            int power = 1, i;
            for (i = 0; i < n; i++) {
                power *= digit;
            }

            sum += power;
        }

        // check Armstrong
        if (sum == num) {
            count++;
            if (count % 2 == 1) {   // print only alternate Armstrong
                printf("%d ", num);
            }
        }

        num++;
    }
}

