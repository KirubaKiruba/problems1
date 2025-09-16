/*WAP in C to check given number is palindrome
number or not using do-while loop.*/
#include<stdio.h>
void main(){
          int n,dig,rev=0;
          printf("Enter The Num-->\n");
          scanf("%d",&n);
          int t=n;
          do{
              dig=t%10;
              rev=rev*10+dig;
              t=t/10;
              }
          while(t>0);
          if(n==rev)
              printf("%d is  Palindrome",n);
              else
                  printf("%d is  not Palindrome",n);
    }
