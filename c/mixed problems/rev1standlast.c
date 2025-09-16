/*7. WAP to reverse 1st 6bit to last 6 bit .
Ex. i/p int n = 995;
00000000 00000000 00000011 11100011
 after reversing 6 bit only
11000100 00000000 00000011 11000000
*/
#include<stdio.h>
void main(){
         int num=995,i,m,n,j,bit=6,k;
         for(i=31;i>=0;i--){
             printf("%d",(num>>i)&1);
             if(i%4==0)
                 printf(" ");
         }
         printf("\n");
for(i=31,j=0;j<6;i--,j++){
       m=num>>i&1;//extrating last bit
       n=num>>j&1;//extracting j pos bit 
       if(m!=n){
           num=num^1<<i;//toogle a 31th bit
           num=num^1<<j;//toogle a 0th bit 
           }

    }

         for(i=31;i>=0;i--){
             printf("%d",(num>>i)&1);
             if(i%4==0)
                 printf(" ");
                 }
   }
   
