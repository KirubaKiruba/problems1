/* WAP in C to print factor of number using goto. */
#include<stdio.h>
void main(){

    int num=12,i=1;
    l:
    if(num>=i){
          if(num%i==0)
              printf("%d",i);
              i++;
              goto l;
        }
   }
