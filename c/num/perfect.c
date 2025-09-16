/* WAP in C to check given number is perfect
number or not using while loop .
*/
#include<stdio.h>
void  main(){
    int n,i=1,sum=0;
    printf("Enter the Number-->\n");
    scanf("%d",&n);
    while(n>i){
        if(n%i==0)
            sum=sum+i;
            i++;
            }
            if(sum==n)
                printf("%d is  Perfect",n);
                else
                    printf("%d is not  Perfect",n);
    }
