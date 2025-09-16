/*WAP in C to print and count armstrong no b/w 6
to 666 using for loop inside while loop*/
 #include <stdio.h>
void main() {
    int num = 6, count = 0;

    while (num <= 666) {
        int temp = num, digit, sum = 0, n = 0;

        // dig count
        int t = temp;
        while (t > 0) {
            n++;
            t /= 10;
        }

        // calculate Armstrong sum (for loop inside while)
        for (t = temp; t > 0; t /= 10) {
            digit = t % 10;

            // compute digit^n manually (without math.h)
            int power = 1, i;
            for (i = 0; i < n; i++) {
                power *= digit;
            }

            sum += power;
        }

        if (sum == num) {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    printf("\nTotal Armstrong numbers = %d\n", count);
}
}
