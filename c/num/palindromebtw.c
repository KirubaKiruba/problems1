/*WAP in C to print and count palindrome no b/w
88 to 131.*/
#include<stdio.h>
void main(){
int c=0,num=88,temp,rev,rem;
while(num<=131){
    temp=num;
    rev=0;
    while(temp>0){
       rem=temp%10;
       rev=rev*10+rem;
       temp=temp/10;
       }
       if(rev==num){
           printf("%d",num);
           c++;
           }
           num++;
    }
printf("total count %d",c);

    }
