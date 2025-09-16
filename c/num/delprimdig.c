/*WAP in C to delete prime digits from num.
 i/p: 3445625
 o/p: 446*/
 #include <stdio.h>

void main() {
    int n = 3445625;
    int result = 0, place = 1;

    while (n > 0) {
        int digit = n % 10;   
        if (!(digit == 2 || digit == 3 || digit == 5 || digit == 7)) {
            result = digit * place + result;  
            place *= 10;
        }

        n /= 10; 
    }

    printf("Result = %d\n", result);
}

