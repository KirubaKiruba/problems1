/* WAP in C to check given number is positive
(+ve) negative(-ve) or zero(0) using switch case.*/
#include<stdio.h>
void main(){
    int num;
    printf("Enter the Number:-->\n");
    scanf("%d",&num);
    switch((num>0)-(num<0)){
         case 1:
         printf("%d is +ve",num);
         break;
         case -1:
         printf("%d is a -ve",num);
         break;
         case 0:
         printf("%d is a zero",num);
         break;
        }
    }
