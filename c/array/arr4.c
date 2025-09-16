//Reverse ele in arry
#include <stdio.h>
int main() {
    int a[10], i, ele, j, temp;
    ele = sizeof(a) / sizeof(a[0]);   // ele = 10

    // input
    for (i = 0; i < ele; i++)
        scanf("%d", &a[i]);

    // swapping loop
    for (i = 0, j = ele / 2; i < j; i++, j++) {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    // output
    for (i = 0; i < ele; i++)
        printf("%d", a[i]);
return 0;
}

