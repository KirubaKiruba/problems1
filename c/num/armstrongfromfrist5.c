/*WAP in C to print 1st 5 armstrong num from 5.*/
#include <stdio.h>

void main() {
    int num = 5, count = 0;

    while (count < 5) {
        int temp = num, digit, sum = 0, n = 0;

        // count digits
        int t = temp;
        while (t > 0) {
            n++;//   number of digit
            t /= 10;
        }

        //  Armstrong sum
        for (t = temp; t > 0; t /= 10) {
            digit = t % 10;

           //sum of dig
            int power = 1, i;
            for (i = 0; i < n; i++) {    
                /*
                let i=0-->pow=pow*dig=1*3=3;
                i=1-->pow =pow*dig=3*3=9;
                i=2-->pow=pow*dig=9*3=27;*/
                power *= digit;
            }

            sum += power;
        }

        // check Armstrong
        if (sum == num) {
            printf("%d ", num);
            count++;// no of armstrongnumber count
        }

        num++;
    }
}

