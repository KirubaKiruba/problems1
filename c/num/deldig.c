/* WAP in C to delete a digit from number .
 i/p: int n= 234527 ,d=2
 o/p : 3457 */
#include<stdio.h>
 void main(){
     int n=234527,d=2,dig,res=0,place=1;
     while(n>0){
        dig=n%10;
        if(dig!=d){
            res=dig*place+res;
            /*
dig=7-->res=7*1+0-->7;place=1*10=10
dig2-->skip
dig=5-->res=5*10+7=50+7=57;place=10*10=100
dig=4-->res=4*100+57=457;place=100*10=1000
 dig=3-->res=3*1000+457=3457;place=1000*10=10000
 dig=2 -->skip
 */
            place=place*10;
            }
            n=n/10;

            }
         printf("%d",res);
        }
