/*WAP in C delete first 2 digit from num.
 i/p: 234567
 o/p: 4567*/
 #include <stdio.h>

void main() {
    long n = 234567;
    int digits = 0, temp = n;

    // count digits
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    //divisor identification
    long divisor = 1;//let 
    for (int i = 0; i < digits - 2; i++) {//digit-2=6-2=4
        divisor =divisior 10;//4times this loop runs
    }

    long result = n % divisor;  // remainder after cutting first 2 digits
    printf("Result = %ld\n", result);
}

