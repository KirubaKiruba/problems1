/*. WAP in Cto print fibonacii series b/w 0 to 31*/
#include <stdio.h>

void main() {
    int a = 0, b = 1, c;

    printf("Fibonacci series between 0 and 31:\n");

    printf("%d %d ", a, b);  // print first two terms

    c = a + b;
    while (c <= 31) {
        printf("%d ", c);
        a = b;
        b = c;
        c = a + b;
    }
}

