/*. WAP in C to shift odd digit right side in num.
 i/p: 2345
 o/p:2435*/
#include<stdio.h>
 void main(){
int n=2345,temp=n,dig,even=0,odd=0,evenplace=1,oddplace=1;
while(temp>0){
dig=temp%10;;
if(dig%2==0){                      //even and odd split and even even(24) annd(35) odd odd
    even=dig*evenplace+even;
    evenplace=evenplace*10;
    }else{
         odd=dig*oddplace+odd;
         oddplace=oddplace*10;
        }
        temp=temp/10;

}int  count=0,t=odd;//odd dig count
for(int i=0;i<count;i++){// we count odd number and even and  add odd at end
    count++;
    t=t/10;
    }/*
odd =34 count=2;
rres=24
i<2,,i=0,1
i=0-->res=result*10=24*10=240;
i=1-->res=result*10=240*10=2400;
result=2400+odd=2400+35;
    */
    int result=even;
    for(int i=0;i<count;i++){
        result=result*10;
        }
        result=result+odd;
        printf("result=%d",result);


     }
