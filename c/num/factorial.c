/*WAP in C to print factorial of num using while loop*/
#include<stdio.h>
void main(){
    int n=5,i=1,fact=1;
    while(i<=n){
        fact=fact*i;
        i++;
        }
 printf("fact is %d",fact);
}
