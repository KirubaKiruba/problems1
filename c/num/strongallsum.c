/*WAP in C to print sum of all strong no b/w 2 to 199*/
#include <stdio.h>

void main() {
    int num = 2, totalSum = 0;

    while (num <= 199) {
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
            totalSum += num;
        }

        num++;
    }

    printf("\nSum of Strong Numbers = %d\n", totalSum);
}

