/*WAP in C to print and count strong no b/w 1 to 222*/
#include <stdio.h>

void main() {
    int num = 1, count = 0;

    while (num <= 222) {
        int temp = num, digit, sum = 0;

        // find sum of factorials of digits
        while (temp > 0) {
            digit = temp % 10;

            // calculate factorial of digit
            int fact = 1, i;
            for (i = 1; i <= digit; i++) {
                fact *= i;
            }

            sum += fact;
            temp /= 10;
        }

        // check strong number
        if (sum == num) {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    printf("\nTotal Strong Numbers = %d\n", count);
}

