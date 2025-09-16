#include<stdio.h>
void main(){
         int num=511,i,m,pos=2,bit=4,j;
         for(i=31;i>=0;i--){
             printf("%d",(num>>i)&1);
             if(i%4==0)
                 printf(" ");
         }
         printf("\n");
                   m=num&((bit-1));
                   
                   j=num>>(pos+bit);
                   j=j<<pos;
                   num=m|j;
                   
         for(i=31;i>=0;i--){
             printf("%d",(num>>i)&1);
             if(i%4==0)
                 printf(" ");
                 }
     }
