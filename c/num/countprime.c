/*WAP in C to count prime digit using do-while loop.
 i/p: int n=34567 ,c=0;
 o/p: c=3 */
 #include<stdio.h>
 void main(){
     int n=34567,c=0,dig;
     do{
         dig=n%10;
         //check prime
         if(dig==2||dig==3||dig==5||dig==7)
             c++;
             n=n/10;
         }
         while(n>0);
         printf("count of prime=%d\n",c);


     }
