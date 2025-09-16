/*2]
Write a program to check first digit of any given number whether it is odd or even.
Note: Don’t reverse the number.
Example: Input int num=1234;
Check 1 is even or not.
Do using both For loop and goto
*/
#include<stdio.h>
void main(){
 int i,n=1234;
 for(i=n;i>=10;i=i/10);
 if(i%2==0)
     printf("%d is even",i);
     else
         printf("%d is odd",i);
}
/*
int num=1234,t;
l:
if(num>=10){
    i=i/10;
    goto l;
    }

 if(i%2==0)
     printf("%d is even",i);
     else
         printf("%d is odd"),i;



*/
