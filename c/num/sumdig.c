/*1.WAP in C to find sum of digits using goto */
#include<stdio.h>
void main(){
      int num,dig,sum=0;
      printf("Enter the Number-->\n");
      scanf("%d",&num);
l:
      if(num>0){
          dig=num%10;
          sum=sum+dig;
          num=num/10;
          goto l;
          }
printf("sum dig=%d",sum);
    }
