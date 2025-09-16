/* WAP in C to check given number is prime
number or not using goto. */
#include<stdio.h>
void main(){
    int n,i=2,c=0;
    printf("Enter the Number--->\n");
    scanf("%d",&n);
    if(n<=0)
        printf("%d is not Prime number",n);
st:
        if(i<=n/2){
            if(n%i==0)
            {
               c=1;//divisor found }
              goto en;
              }
               i++;
               goto st;
    }
en:
   if(c==0)
       printf("%d  is Prime",n);
       else
           printf("%d is  not prime",n);
       }
