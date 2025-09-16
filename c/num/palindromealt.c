/*WAP in C to print alternative palindrome number
b/w 111 to 222 using while loop.*/
#include <stdio.h>

void main() {
    int num = 111, count = 0;

    while (num <= 222) {
        int temp = num, rev = 0, digit;
        while (temp > 0) {
            digit = temp % 10;
            rev = rev * 10 + digit;
            temp /= 10;
  }
        if (rev == num) {
            count++;
            if (count % 2 == 1) {   // alternate palindrome
                printf("%d ", num);
            }
        }

        num++;
    }
}

