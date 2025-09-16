/*WAP in C to print 1st 5 palindrome num from 55*/
#include <stdio.h>

void main() {
    int num = 55;
    int count = 0;

    while (count < 5) {
        int temp = num, rev = 0, digit;

        // reverse the number
        while (temp > 0) {
            digit = temp % 10;
            rev = rev * 10 + digit;
            temp /= 10;
        }

        // check palindrome
        if (rev == num) {
            printf("%d ", num);
            count++;
        }

        num++;
    }
}

