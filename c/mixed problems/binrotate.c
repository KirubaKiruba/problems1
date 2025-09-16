#include<stdio.h>
void main(){
         int num=31,i,m,pos=3,j,o=15;
         for(i=15;i>=0;i--){
             printf("%d",(num>>i)&1);
             if(i%4==0)
                 printf(" ");
         }
                   m=(num<<(o-pos));
                   j=(num>>pos);
                   num=m|j;
                   num=num&0xFFFF;
         for(i=15;i>=0;i--){
             printf("%d",(num>>i)&1);
             if(i%4==0)
                 printf(" ");
                 }
    }
