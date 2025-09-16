/*. WAP in C to delete odd digits from num.
 i/p: 2343356
 o/p: 246
*/
#include <stdio.h>

void main() {
    int n = 2343356;
    int result = 0, place = 1;

    while (n > 0) {
        int digit = n % 10;  

        if (digit % 2 == 0) { 
            result = digit * place + result;
            place *= 10;
        }

        n /= 10; 
    }

    printf("Result = %d\n", result);
}

