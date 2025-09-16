/*WAP in C to count perfect digit using while loop.
 i/p: int n= 34686 , c=0 ;
 o/p: c=2*/
#include<stdio.h>
 void main(){
 int n=34686,dig,c=0;
 while(n>0){
     dig=n%10;
     if(dig==6)//check for perfect
         c++;
         n=n/10;
     }
     printf("Count of Perfect=%d\n ",c);
     }
